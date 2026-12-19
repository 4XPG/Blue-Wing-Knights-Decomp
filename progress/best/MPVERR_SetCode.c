typedef signed int s32;

extern s32 MPVERR_InitErrInf(void *);
extern unsigned char D_0041A2B8[];
s32 MPVERR_Init(void) { return MPVERR_InitErrInf(D_0041A2B8); }

extern s32 MPVERR_SetCode(s32, s32);
extern s32 MPVLIB_CheckHn(void);
void MPV_SetErrFunc(void *arg0, s32 arg1, s32 arg2) {
    if (MPVLIB_CheckHn() != 0) { MPVERR_SetCode(0, (s32)0xFF030203); return; }
    s32 *p = (s32 *)((char *)arg0 + 0x224);
    p[1] = arg2;
    p[0] = arg1;
}

typedef signed long long s64;
struct __attribute__((packed, aligned(4))) MPV_ERR { s64 a; s64 b; s32 c; };
void MPV_GetErrInf(void *arg0, void *arg1) {
    if (MPVLIB_CheckHn() != 0) { MPVERR_SetCode(0, (s32)0xFF030204); return; }
    *(struct MPV_ERR *)arg1 = *(struct MPV_ERR *)((char *)arg0 + 0x224);
}

extern void mpverr_SetCodeSub(void *);
s32 MPVERR_SetCode(s32 arg0, s32 arg1) {
    if (arg0 == 0) mpverr_SetCodeSub(D_0041A2B8);
    else mpverr_SetCodeSub((void *)(arg0 + 0x224));
    return arg1;
}
