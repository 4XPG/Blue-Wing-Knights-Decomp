extern s32 MPSLIB_CheckHn(void *);
extern void MPSLIB_SetErr(s32, s32);

void MPS_Destroy(s32 *arg0)
{
    if (MPSLIB_CheckHn(arg0) != 0) {
        MPSLIB_SetErr(0, 0xFF020103);
        return;
    }
    *arg0 = 1;
}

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

extern s32 MPV_CheckDelim(void *);

s32 mpvhdec_GetCurDelim(Hdr *arg0)
{
    s32 buf[2];

    arg0->vtbl->f6(arg0, 1, 0x7FFFFFFF, buf);
    arg0->vtbl->f7(arg0, 1, buf);
    if (buf[1] < 4) {
        return 0;
    }
    return MPV_CheckDelim((void *)buf[0]);
}
