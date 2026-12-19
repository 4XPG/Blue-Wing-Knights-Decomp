extern void mwsftag_GetAinfFromSj(void *);
extern int mwsftag_GetSFXinfFromAinf(void *);
int MWSFTAG_SetTagInf(void *arg0) {
    s32 *p = (s32 *)((char *)arg0 + 0x100);
    if (*(s32 *)((char *)arg0 + 0xE8) != 0 && *p != 1) {
        mwsftag_GetAinfFromSj(arg0);
        return mwsftag_GetSFXinfFromAinf(arg0);
    }
}

extern int MWSFD_IsEnableHndl(void *);
extern int MWSFSVM_Error(void *);
extern int MWSFRNA_GetOutVol(s32);
extern char D_0047FE00[];
int mwSfdGetOutVol(s32 arg0) {
    if (!MWSFD_IsEnableHndl((void *)arg0)) { MWSFSVM_Error(D_0047FE00); return 0; }
    return MWSFRNA_GetOutVol(arg0);
}

extern int MWSFRNA_SetOutPan(s32, s32, s32);
extern char D_0047FE30[];
int mwSfdSetOutPan(s32 arg0, s32 arg1, s32 arg2) {
    if (!MWSFD_IsEnableHndl((void *)arg0)) return MWSFSVM_Error(D_0047FE30);
    return MWSFRNA_SetOutPan(arg0, arg1, arg2);
}

extern int MWSFRNA_GetOutPan(s32, s32);
extern char D_0047FE60[];
int mwSfdGetOutPan(s32 arg0, s32 arg1) {
    if (!MWSFD_IsEnableHndl((void *)arg0)) { MWSFSVM_Error(D_0047FE60); return 0; }
    return MWSFRNA_GetOutPan(arg0, arg1);
}
