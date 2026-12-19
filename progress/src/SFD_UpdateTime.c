s32 SFLIB_CheckHn(void);
s32 SFLIB_SetErr(s32, s32);
s32 SFSET_GetCond(s32, s32);
s32 sftim_UpdateTime(s32);
s32 SFD_UpdateTime(s32 arg0) {
    if (SFLIB_CheckHn() != 0) return SFLIB_SetErr(0, 0xFF00012A);
    if (SFSET_GetCond(arg0, 0x47) == 1) return 0;
    sftim_UpdateTime(arg0);
    return 0;
}
