extern int MWSFD_IsEnableHndl(void);
extern void MWSFSVM_Error(s32 *p);
extern int SFD_SetConcatPlay(s32);
extern s32 D_00480AF8[3], D_00480B28[3];

void mwPlyLinkStm(void *arg0, s32 arg1) {
    s8 t;
    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(D_00480AF8);
        return;
    }
    t = *(s8 *)((char *)arg0 + 0x70);
    if (t == 1) {
        if (arg1 == 0) *(s8 *)((char *)arg0 + 0x71) = t;
    }
    if (*(s8 *)((char *)arg0 + 0x70) == 0 && arg1 == 1 &&
        SFD_SetConcatPlay(*(s32 *)((char *)arg0 + 0x40)) != 0) {
        MWSFSVM_Error(D_00480B28);
    }
    *(s8 *)((char *)arg0 + 0x70) = arg1;
}
