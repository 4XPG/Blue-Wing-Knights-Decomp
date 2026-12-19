/* identical to SFX_GetTypeDivField (matched), with its names changed by decompdecomp */
extern int SUD_AnalyTypeCcs(s32, s32);
struct SFX_Pair { s32 x, y; };

int SFX_GetTypeCcs(void *arg0) {
    struct SFX_Pair *p = (struct SFX_Pair *)((char *)arg0 + 0x58);
    return SUD_AnalyTypeCcs(p->x, p->y);
}

void SFX_SetPicUsrDat(void *arg0, s32 arg1, s32 arg2) {
    struct SFX_Pair *p = (struct SFX_Pair *)((char *)arg0 + 0x58);
    p->y = arg2;
    p->x = arg1;
}
