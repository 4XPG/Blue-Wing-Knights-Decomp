typedef s32 (*Fn6)(void *, s32, s32, s32 *);
typedef s32 (*Fn7)(void *, s32, s32 *);

typedef struct {
    Fn6 f0;
    Fn6 f1;
    Fn6 f2;
    Fn6 f3;
    Fn6 f4;
    Fn6 f5;
    Fn6 f6;
    Fn7 f7;
} Vtbl;

typedef struct {
    Vtbl *vtbl;
} Hdr;

extern s32 MPVLIB_CheckHn(void *, void *);
extern s32 MPVERR_SetCode(void *, s32);
extern s32 mpvhdec_GetCodec(void *, s32 *);
extern s32 MPVM2V_DecodePicAtr(void *, void *);
extern s32 mpvhdec_RecoverSj(void *, s32, void *);
extern u32 mpvhdec_GetCurDelim(void *);
extern s32 mpvhdec_DecEscSj(void *, void *, s32);
extern s32 mpvhdec_DecPscSj(void *, void *);
extern s32 mpvhdec_DecGscSj(void *, void *);
extern s32 mpvhdec_DecUdscSj(void *, void *, s32);
extern s32 mpvhdec_DecShcSj(void *, void *);

s32 MPV_DecodePicAtrSj(void *arg0, void *arg1)
{
    s32 buf[4];
    s32 codec[2];
    s32 size;
    u32 d;
    s32 r;

    if (MPVLIB_CheckHn(arg0, arg1) != 0) {
        return MPVERR_SetCode(0, 0xFF03020C);
    }
    ((Hdr *)arg1)->vtbl->f6(arg1, 1, 0x7FFFFFFF, buf);
    ((Hdr *)arg1)->vtbl->f7(arg1, 1, buf);
    *(s32 *)((char *)arg0 + 0x3C0) = 0;
    codec[0] = buf[0];
    codec[1] = buf[1];
    if (mpvhdec_GetCodec(arg0, codec) == 2) {
        return MPVM2V_DecodePicAtr(arg0, arg1);
    }
    size = 0;
    for (;;) {
        r = mpvhdec_RecoverSj(arg0, -1, arg1);
        if (r != 0) {
            return MPVERR_SetCode(arg0, r);
        }
        d = mpvhdec_GetCurDelim(arg1);
        if (d == 0) {
            break;
        }
        if ((d & 3) != 0) {
            break;
        }
        switch (d) {
        case 4:
            mpvhdec_DecPscSj(arg0, arg1);
            size = 4;
            break;
        case 8:
            mpvhdec_DecGscSj(arg0, arg1);
            size = 8;
            break;
        case 0x10:
            mpvhdec_DecEscSj(arg0, arg1, size);
            break;
        case 0x20:
            mpvhdec_DecUdscSj(arg0, arg1, size);
            break;
        case 0x40:
            mpvhdec_DecShcSj(arg0, arg1);
            size = 0x40;
            break;
        }
    }
    return 0;
}
