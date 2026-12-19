extern "C" {
extern s32 adxf_SetCmdHstry(s32 arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4);
extern void ADXERR_CallErrFunc1(void *arg0);
extern void ADXCRS_Lock(void);
extern void ADXCRS_Unlock(void);
extern s32 ADXSTM_Tell(s32 arg0);
extern void ADXSTM_Stop(s32 arg0);
extern void adxf_CloseSjStm(void *arg0);
extern s32 D_00482D98;
extern s32 D_00482DC0;
s32 ADXF_Stop(void *arg0) {
    s32 stm;
    s8 state;
    adxf_SetCmdHstry(5, 0, arg0, -1, -1);
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1(&D_00482D98);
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
        ADXERR_CallErrFunc1(&D_00482DC0);
        return -1;
    }
    ADXSTM_Stop(stm);
    ADXCRS_Lock();
    *(s32 *)((char *)arg0 + 0x20) = ADXSTM_Tell(*(s32 *)((char *)arg0 + 4)) - *(s32 *)((char *)arg0 + 0x14);
    adxf_CloseSjStm(arg0);
    *(s8 *)((char *)arg0 + 1) = 1;
    ADXCRS_Unlock();
    adxf_SetCmdHstry(5, 1, arg0, -1, -1);
    return *(s32 *)((char *)arg0 + 0x14);
}
}
