/* identical to sfxcnv_MakeAlpFull (matched), with its names changed by decompdecomp */
extern int CFT_MakeArgb8888ColAdjTbl(s32);
extern int SFXZ_MakeCnvZ16Tbl(s32, s32, s32);
extern int SFXA_MakeAlpLumiTbl(s32, s32, s32);

int sfxcnv_MakeColAdjTbl(void *arg0) {
    return CFT_MakeArgb8888ColAdjTbl(*(s32 *)((char *)arg0 + 0x38));
}

int CFT_MakeArgb8888ColAdjTbl(s32 arg0) {
    s8 *p = (s8 *)arg0;
    s32 i;
    f32 f;
    s32 v;
    i = 0xF;
    p += 0xF;
    do {
        i--;
        *p = 0;
        p--;
    } while (i >= 0);
    i = 0x10;
    do {
        f = (f32)(i - 0x10) * 0.582f;
        v = (s32)f;
        if (f >= 2147483648.0f) {
            f -= 2147483648.0f;
            v = (s32)f | 0x80000000;
        }
        p = (s8 *)(arg0 + i);
        i++;
        *p = (s8)v;
    } while (i < 0xEC);
    i = 0xEC;
    do {
        p = (s8 *)(arg0 + i);
        i++;
        *p = -0x80;
    } while (i < 0x100);
}

int sfxcnv_MakeZ16Tbl(void *arg0, void *arg1) {
    return SFXZ_MakeCnvZ16Tbl(*(s32 *)((char *)arg0 + 0x20),
                              *(s32 *)((char *)arg1 + 0x4C),
                              *(s32 *)((char *)arg0 + 0x38));
}

int sfxcnv_MakeAlpLumiTbl(void *arg0, void *arg1) {
    return SFXA_MakeAlpLumiTbl(*(s32 *)((char *)arg0 + 0x2C),
                               *(s32 *)((char *)arg1 + 0x4C),
                               *(s32 *)((char *)arg0 + 0x38));
}
