extern "C" {
extern void ADXERR_CallErrFunc1(void *arg0);
extern s32 ADXT_GetStat(void);
extern s32 ADXT_GetNumChan(void *arg0);
extern s32 ADXT_GetSfreq(void *arg0);
extern s32 D_00484670;
float ADXT_GetIbufRemainTime(void *arg0) {
    float var_f0 = 0.0f;
    s32 temp_16;
    s32 temp_17;
    void **temp_3;
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1(&D_00484670);
        return -1.0f;
    }
    if (ADXT_GetStat() >= 2) {
        temp_3 = *(void ***)((char *)arg0 + 0x14);
        if (temp_3 != NULL) {
            temp_16 = (*(s32 (**)(void **, s32))((char *)*temp_3 + 0x24))(temp_3, 1);
            temp_17 = ADXT_GetNumChan(arg0);
            var_f0 = (float)((temp_16 / (temp_17 * 0x12)) << 5) / (float)ADXT_GetSfreq(arg0);
        }
    }
    return var_f0;
}
}
