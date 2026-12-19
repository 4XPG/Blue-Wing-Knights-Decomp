extern s32 SFLIB_CheckHn(void);
extern s32 SFLIB_SetErr(s32, s32);
extern s32 SFTRN_CallTrtTrif(s32, s32, s32, s32, s32);
s32 SFD_GetWritePtr(s32 arg0, s32 arg1) {
    if (SFLIB_CheckHn() != 0) return SFLIB_SetErr(0, 0xFF000134);
    return SFTRN_CallTrtTrif(arg0, 0, 9, arg1, 0);
}
s32 SFD_AddWritePtr(s32 arg0, s32 arg1, s32 arg2) {
    if (SFLIB_CheckHn() != 0) return SFLIB_SetErr(0, 0xFF000135);
    return SFTRN_CallTrtTrif(arg0, 0, 0xA, arg1, arg2);
}
s32 SFD_GetFrm(s32 arg0, s32 *arg1) {
    s32 ret;
    *arg1 = 0;
    if (SFLIB_CheckHn() != 0) return SFLIB_SetErr(0, 0xFF000136);
    ret = SFTRN_CallTrtTrif(arg0, 6, 0xB, (s32)arg1, 0);
    if (*arg1 != 0) *(s32 *)((char *)arg0 + 0x960) = 1;
    return ret;
}
s32 SFD_RelFrm(s32 arg0, s32 arg1) {
    if (SFLIB_CheckHn() != 0) return SFLIB_SetErr(0, 0xFF000137);
    *(s32 *)((char *)arg0 + 0x960) = 0;
    return SFTRN_CallTrtTrif(arg0, 6, 0xC, arg1, 0);
}
