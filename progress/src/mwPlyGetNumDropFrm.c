
extern void SFD_SetCond(s32, s32, s32);
void MWSFD_SetCond(void *arg0) {
    s32 var_2;
    var_2 = 0;
    if (arg0 != NULL) {
        var_2 = *(s32 *)((char *)arg0 + 0x40);
    }
    SFD_SetCond(var_2, 0, 0);
}

extern void SFD_SetCond(s32, s32, s32);
void mwPlySetAsync(void *arg0, s32 arg1) {
    s32 temp_4;
    temp_4 = *(s32 *)((char *)arg0 + 0x40);
    if (arg1 == 0) {
        SFD_SetCond(temp_4, 0xF, 0);
        return;
    }
    if (*(s32 *)((char *)arg0 + 0xC) == 1) {
        SFD_SetCond(temp_4, 0xF, 2);
        return;
    }
    SFD_SetCond(temp_4, 0xF, 1);
}

extern s32 MWSFD_IsEnableHndl(void);
extern s32 MWSFSVM_Error(char *);
extern s32 mwPlyGetNumSkipDisp(s32);
extern s32 mwPlyGetNumSkipDec(s32);
extern char D_0047FA50[];
s32 mwPlyGetNumDropFrm(s32 arg0) {
    s32 temp_16;
    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(D_0047FA50);
        return 0;
    }
    temp_16 = mwPlyGetNumSkipDec(arg0);
    return temp_16 + mwPlyGetNumSkipDisp(arg0);
}

extern s32 MWSFD_IsEnableHndl(void);
extern s32 MWSFD_GetAdxtHn(s32);
extern s32 MWSFSVM_Error(char *);
extern char D_0047FA20[];
s32 mwPlyGetAdxtHn(s32 arg0) {
    if (MWSFD_IsEnableHndl() == 0) {
        MWSFSVM_Error(D_0047FA20);
        return 0;
    }
    return MWSFD_GetAdxtHn(arg0);
}
