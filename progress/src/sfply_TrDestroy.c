s32 SFLIB_CheckHn(void);
s32 SFLIB_SetErr(s32, s32);
s32 SFSET_GetCond(s32, s32);
void SFPL2_Standby(s32);
void sfply_Start(s32);
void SFD_Start(s32 arg0) {
    if (SFLIB_CheckHn() != 0) { SFLIB_SetErr(0, 0xFF000132); return; }
    if (SFSET_GetCond(arg0, 0x2F) == 1) { SFPL2_Standby(arg0); *(s32 *)((char *)arg0 + 0x44) = 1; }
    else { sfply_Start(arg0); *(s32 *)((char *)arg0 + 0x44) = 1; }
}

extern s32 SFTRN_CallTrSetup(void *, s32);
s32 sfply_TrDestroy(void *arg0) {
    *(s32 *)((char *)arg0 + 0x48) = 0;
    *(s32 *)((char *)arg0 + 0x4C) = 0;
    return SFTRN_CallTrSetup(arg0, 4);
}

s32 SFLIB_CheckHn(void);
extern s32 SFLIB_SetErr(s32, s32, s32, s32, s32);
extern s32 SFTRN_CallTrtTrif(s32, s32, s32, s32, s32);
void SFD_GetWritePtr(s32 arg0, s32 arg1) {
    if (SFLIB_CheckHn() != 0) { SFLIB_SetErr(0, 0xFF000134, 9, arg1, 0); return; }
    SFTRN_CallTrtTrif(arg0, 0, 9, arg1, 0);
}
