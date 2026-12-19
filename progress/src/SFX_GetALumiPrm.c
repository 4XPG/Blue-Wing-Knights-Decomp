/* identical to SFX_SetALumiPrm (matched), with its names changed by decompdecomp */
extern int SFXZ_SetZclip(s32);
extern int SFXZ_GetZfrmRange(s32, s32);
extern int SFXA_GetLumiPrm(s32);

int SFX_SetZclip(void *arg0) {
    return SFXZ_SetZclip(*(s32 *)((char *)arg0 + 0x20));
}

int SFX_GetZfrmRange(void *arg0, void *arg1) {
    return SFXZ_GetZfrmRange(*(s32 *)((char *)arg0 + 0x20), *(s32 *)((char *)arg1 + 0x4C));
}

void SFX_GetTagInf(void *arg0, s32 *arg1, s32 *arg2) {
    char *p = (char *)arg0 + 0x10;
    if (*(s32 *)p == 1) {
        *arg2 = *(s32 *)(p + 8);
        *arg1 = *(s32 *)(p + 4);
        return;
    }
    *arg1 = 0;
    *arg2 = 0;
}

int SFX_GetALumiPrm(void *arg0) {
    return SFXA_GetLumiPrm(*(s32 *)((char *)arg0 + 0x2C));
}
