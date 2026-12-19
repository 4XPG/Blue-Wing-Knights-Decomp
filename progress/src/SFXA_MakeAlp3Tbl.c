extern s32 D_0041BC18[16];
extern void CFT_MakeArgb8888AlpLumiTbl(s32, s32, s32, s32);
extern s32 CFT_MakeArgb8888Alp3Tbl(s32);

void SFXA_Destroy(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 0;
        D_0041BC18[0] -= 1;
    }
}

void sfxalp_InitHn(s32 *arg0) {
    s32 *p;

    p = arg0 + 2;
    p[2] = 100;
    p[1] = 0x1F;
    p[0] = 0;
    arg0[1] = 1;
}

void SFXA_MakeAlpLumiTbl(s32 *arg0, s32 arg1, s32 arg2) {
    s32 *p;

    p = arg0 + 2;
    CFT_MakeArgb8888AlpLumiTbl(p[0], p[1], p[2], arg2);
    arg0[1] = 0;
}

s32 SFXA_MakeAlp3Tbl(s32 arg0, s32 arg1, s32 arg2) {
    return CFT_MakeArgb8888Alp3Tbl(arg2);
}
