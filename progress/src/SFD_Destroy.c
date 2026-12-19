extern s32 SFBUF_DestroySj(s32);
extern s32 SFHDS_FinishFhd(s32);
extern s32 SFLIB_CheckHn(void);
extern s32 SFLIB_SetErr(s32, s32);
extern s32 SFPLY_Stop(s32);
extern s32 sfply_TrDestroy(s32);
extern s32 D_0041BBB4[8];

s32 SFD_Destroy(s32 arg0) {
    s32 i, ret;
    s32 *p;
    if (SFLIB_CheckHn() != 0) return SFLIB_SetErr(0, 0xFF000131);
    SFPLY_Stop(arg0);
    SFHDS_FinishFhd(arg0 + 0x78);
    SFBUF_DestroySj(arg0);
    ret = sfply_TrDestroy(arg0);
    i = 7;
    p = D_0041BBB4;
    do {
        if (*p == arg0) *p = 0;
        i--;
        p++;
    } while (i >= 0);
    return ret;
}
