/* mwPlyGetFrmSync */
extern s32 MWSFD_IsEnableHndl(void);
extern s32 MWSFD_GetFrmSync(s32);
extern s32 MWSFSVM_Error(char *);
extern char D_0047F338[16];
s32 mwPlyGetFrmSync(s32 arg0) {
    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(D_0047F338);
        return 0;
    }
    return MWSFD_GetFrmSync(arg0);
}

/* mwPlySetFrmSync */
extern char D_0047F308[16];
void mwPlySetFrmSync(void *arg0, s32 arg1) {
    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(D_0047F308);
        return;
    }
    *(s32 *)((char *)arg0 + 0x54) = arg1;
}

/* mwsfcre_AllFree */
extern void MWSFD_Free(s32, s32);
void mwsfcre_AllFree(s32 arg0) {
    s32 *p;
    s32 i;
    p = (s32 *)((char *)arg0 + 0x1E8);
    i = 0x1F;
    do {
        s32 t = *p;
        if (t != 0) {
            MWSFD_Free(arg0, t);
            *p = 0;
        }
        i--;
        p--;
    } while (i >= 0);
}

/* mwsfcre_UsrFree */
extern void *MWSFLIB_GetLibWorkPtr(void);
void mwsfcre_UsrFree(s32 arg0) {
    void *temp_2;
    temp_2 = MWSFLIB_GetLibWorkPtr();
    (*(void (**)(s32, s32))((char *)temp_2 + 0x2C))(*(s32 *)((char *)temp_2 + 0x30), arg0);
}
