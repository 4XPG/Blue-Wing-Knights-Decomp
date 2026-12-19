extern int SUD_AnalyTypeDivField(s32, s32);
extern void *memset(void *, int, unsigned int);
extern char D_0041C170[];
extern int SFXZ_SetZbufType(s32);
extern int CFT_SetMaxAlpha(s32);
extern int SFXSET_SetTblPtn(s32, s32);

int SFX_GetTypeDivField(void *arg0) {
    return SUD_AnalyTypeDivField(*(s32 *)((char *)arg0 + 0x58), *(s32 *)((char *)arg0 + 0x5C));
}

void SFX_SetPicUsrDat(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((char *)arg0 + 0x58) = arg1;
    *(s32 *)((char *)arg0 + 0x5C) = arg2;
}

void sfxzmv_InitLibWork(void) {
    s32 *p = (s32 *)D_0041C170;
    memset(p, 0, 0x22C);
    p[2] = 8;
    SFXZ_SetZbufType(0);
    return;
}

void SFX_SetMaxAlpha(s32 arg0, s32 arg1) {
    CFT_SetMaxAlpha(arg1);
    SFXSET_SetTblPtn(arg0, 0);
    return;
}
