/* mwPlySetFrmSync */
extern s32 MWSFD_IsEnableHndl(void);
extern s32 MWSFSVM_Error(char *);
extern char D_0047F308[16];
void mwPlySetFrmSync(void *arg0, s32 arg1) {
    void *h;
    h = arg0;
    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(D_0047F308);
        return;
    }
    *(s32 *)((char *)h + 0x54) = arg1;
}

/* mwsfcre_UsrFree */
extern void *MWSFLIB_GetLibWorkPtr(void);
void mwsfcre_UsrFree(s32 arg0) {
    void *t;
    t = MWSFLIB_GetLibWorkPtr();
    (*(void (**)(s32, s32))((char *)t + 0x2C))(*(s32 *)((char *)t + 0x30), arg0);
}
