extern "C" {
extern s32 adxf_SetCmdHstry(s32 arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4);
extern void ADXERR_CallErrFunc1(void *arg0);
extern void ADXSTM_StopNw(s32 arg0);
extern s32 D_00482DF0;
extern s32 D_00482E18;
s32 ADXF_StopNw(void *arg0) {
    s32 stm;
    s8 state;
    adxf_SetCmdHstry(7, 0, arg0, -1, -1);
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1(&D_00482DF0);
        return -3;
    }
    state = *(s8 *)((char *)arg0 + 1);
    if (state == 1) {
        return *(s32 *)((char *)arg0 + 0x14);
    }
    if (state == 3) {
        *(s8 *)((char *)arg0 + 1) = 1;
        return *(s32 *)((char *)arg0 + 0x14);
    }
    stm = *(s32 *)((char *)arg0 + 4);
    if (stm == 0) {
        ADXERR_CallErrFunc1(&D_00482E18);
        return -1;
    }
    ADXSTM_StopNw(stm);
    *(s8 *)((char *)arg0 + 3) = 1;
    adxf_SetCmdHstry(7, 1, arg0, -1, -1);
    return *(s32 *)((char *)arg0 + 0x14);
}
}
