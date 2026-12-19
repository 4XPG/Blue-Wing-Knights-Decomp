s32 MWSFSFX_GetSfxHn(s32);
void SFX_GetALumiPrm(s32, s32 *, s32 *, s32 *);
void mwPlyFxGetLumiPrm(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 sp0, sp4, sp8;
    s32 v, t;
    SFX_GetALumiPrm(MWSFSFX_GetSfxHn(arg0), &sp0, &sp4, &sp8);
    do {
        v = ((sp8 ^ 1) != 0) ? 0 : sp8;
        *arg1 = sp0;
        t = sp4;
        *arg3 = v;
    } while (0);
    do {
        *arg2 = t;
    } while (0);
}
