void MWSFTAG_ResetAinfSj(void *arg0) {
    void **t = *(void ***)((char *)arg0 + 0xE8);
    if (t) (*(void (**)(void **))((char *)*t + 0x14))(t);
}

extern int SFD_SetMpvCond(s32, s32, s32);
int mwPlySetAdjustY16(void *arg0, s32 arg1) { return SFD_SetMpvCond(*(s32 *)((char *)arg0 + 0x40), 5, arg1); }
int mwPlySetFastHalfpel(void *arg0, s32 arg1) { return SFD_SetMpvCond(*(s32 *)((char *)arg0 + 0x40), 3, arg1); }

extern int MWSFD_IsEnableHndl(void *);
extern void MWSFSVM_Error(void *, s32 *, s32 *);
extern void MWSFLIB_SetErrCode(s32);
extern int SFD_GetTime(s32, s32 *, s32 *);
extern char D_0047FD78[];
extern char D_0047FDA8[];
void mwSfdGetTime(s32 arg0, s32 *arg1, s32 *arg2) {
    if (!MWSFD_IsEnableHndl((void *)arg0)) {
        MWSFSVM_Error(D_0047FD78, arg1, arg2);
        goto set;
    }
    if (SFD_GetTime(*(s32 *)((char *)arg0 + 0x40), arg1, arg2) != 0) {
        MWSFLIB_SetErrCode(-0x135);
        MWSFSVM_Error(D_0047FDA8, arg1, arg2);
        *arg1 = 0;
        *arg2 = 1;
    }
    if (*arg1 < 0) {
set:
        *arg1 = 0;
        *arg2 = 1;
    }
}
