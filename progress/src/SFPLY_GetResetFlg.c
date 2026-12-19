extern s32 D_0041BBAC[4];
s32 SFPLY_GetResetFlg(void) { return D_0041BBAC[0]; }

s32 SFLIB_CheckHn(void);
s32 SFLIB_SetErr(s32, s32);
s32 SFSET_GetCond(s32, s32);
void SFPL2_Standby(s32);
void sfply_Start(s32);
void SFD_Start(s32 arg0) {
    if (SFLIB_CheckHn() != 0) { SFLIB_SetErr(0, 0xFF000132); return; }
    if (SFSET_GetCond(arg0, 0x2F) == 1) SFPL2_Standby(arg0);
    else sfply_Start(arg0);
    *(s32 *)((char *)arg0 + 0x44) = 1;
}

extern void SFTRN_CallTrSetup(s32);
void sfply_TrDestroy(void *arg0) {
    *(s32 *)((char *)arg0 + 0x4C) = 0;
    *(s32 *)((char *)arg0 + 0x48) = 0;
    SFTRN_CallTrSetup(4);
}

s32 SFLIB_SetErr5(s32, s32, s32, s32, s32);
s32 SFTRN_CallTrtTrif(s32, s32, s32, s32, s32);
void SFD_GetWritePtr(s32 arg0, s32 arg1) {
    if (SFLIB_CheckHn() != 0) { SFLIB_SetErr5(0, 0xFF000134, arg1, 9, 0); return; }
    SFTRN_CallTrtTrif(arg0, 0, arg1, 9, 0);
}
