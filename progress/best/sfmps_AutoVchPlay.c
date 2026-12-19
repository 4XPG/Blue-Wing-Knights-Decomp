typedef signed int s32;
typedef unsigned char u8;

extern s32 sfmps_ChkFatal(void);
extern s32 MPS_Init(s32, void *);
extern void SFLIB_SetErr(s32, s32);
extern s32 D_0041BBD8[16];
extern u8 D_1BE86F8[];
void SFMPS_Init(void) {
    if (sfmps_ChkFatal() != 0) { for (;;) ; }
    if (MPS_Init(0x20, D_1BE86F8) != 0) { SFLIB_SetErr(0, 0xFF000D01); return; }
    D_0041BBD8[0] = 0;
}

void *sfmps_GetSupSj(void *arg0) {
    s32 x = *(s32 *)((char *)arg0 + 0x1AF4);
    return (char *)arg0 + x * 0x74 + 0x1150;
}

extern s32 sfmps_CopySj(s32, s32);
s32 sfmps_CopyElemOutSj(s32 (*cb)(s32, s32), s32 a, s32 b, s32 c, s32 d) {
    s32 r = sfmps_CopySj(c, d);
    if (r == 1 && cb != 0) cb(a, b);
    return r;
}

extern s32 SFSET_GetCond(s32, s32);
extern s32 sfmps_GetStmNum(s32, void *, s32 *);
s32 sfmps_AutoVchPlay(s32 arg0, s32 arg1) {
    s32 buf[2];
    s32 t = SFSET_GetCond(arg0, 0x3B);
    s32 v = arg1;
    if (t >= 2) {
        if (t == 2) {
            sfmps_GetStmNum(arg0, buf, &buf[1]);
            v = (buf[1] < 2) ? arg1 : t;
        }
    }
    return v;
}
