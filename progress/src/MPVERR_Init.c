typedef signed int s32;
extern s32 MPVERR_InitErrInf(void *);
extern unsigned char D_0041A2B8[];
s32 MPVERR_Init(void) { return MPVERR_InitErrInf(D_0041A2B8); }

typedef signed int s32;
extern s32 MPVERR_SetCode(s32,s32);
extern s32 MPVLIB_CheckHn(void);
void MPV_GetBitRate(void *arg0, s32 *arg1) {
    if (MPVLIB_CheckHn() != 0) {
        MPVERR_SetCode(0, 0xFF03020D);
        return;
    }
    *arg1 = *(s32 *)((char *)arg0 + 0x27C);
}
