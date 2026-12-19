extern s32 ADXCRS_Lock(void);
extern s32 ADXCRS_Unlock(void);
extern s32 ADXRNA_ExecServer(void);
extern s32 ADXSJD_ExecServer(void);
extern s32 ADXT_ExecHndl(s8 *);
extern s8 D_00420400;
extern s32 D_0042C784;

s32 ADXT_ExecServer(void) {
    s32 var_17;
    s8 *var_16;
    ADXCRS_Lock();
    if (D_0042C784 != 0) {
        return ADXCRS_Unlock();
    }
    D_0042C784 = 1;
    ADXCRS_Unlock();
    ADXCRS_Lock();
    ADXSJD_ExecServer();
    D_0042C784 = 2;
    var_16 = &D_00420400;
    for (var_17 = 0xF; var_17 >= 0; var_17--) {
        if (*var_16 == 1) {
            ADXT_ExecHndl(var_16);
        }
        var_16 += 0xC4;
    }
    D_0042C784 = 3;
    ADXRNA_ExecServer();
    D_0042C784 = 0;
    return ADXCRS_Unlock();
}
