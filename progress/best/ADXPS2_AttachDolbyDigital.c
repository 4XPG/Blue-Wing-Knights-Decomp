/* machine draft (m2c) for ee-gcc-2.96 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 AC3CNV_Create(s32, s32);                        /* extern */
M2C_UNK AC3CNV_Init();                              /* extern */
M2C_UNK AC3CNV_SetCbErr(M2C_UNK *, M2C_UNK);        /* extern */
M2C_UNK AC3CNV_SetIoSj(s32, s32, s32);              /* extern */
M2C_UNK AC3CNV_SetSvrFreq(s32, M2C_UNK);            /* extern */
M2C_UNK ADXERR_CallErrFunc2(M2C_UNK *, M2C_UNK *);  /* extern */
M2C_UNK ADXM_Lock();                                /* extern */
M2C_UNK ADXM_Unlock(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK **, M2C_UNK **, M2C_UNK **, M2C_UNK **, M2C_UNK **); /* extern */
M2C_UNK ADXPS2_DetachDolbyDigital(void *);          /* extern */
M2C_UNK ADXPS2_SetStmType(void *, M2C_UNK);         /* extern */
M2C_UNK ADXT_Stop();                                /* extern */
extern M2C_UNK AC3LINK_CallErrFunc;
extern M2C_UNK AC3LINK_DetachAc3;
extern M2C_UNK AC3LINK_ExecOneAc3;
extern M2C_UNK AC3LINK_SetInSj;
extern M2C_UNK AC3LINK_StopAc3;
extern M2C_UNK AC3LINK_TermSupply;
extern M2C_UNK *D_0041C760;
extern M2C_UNK *D_0041C764;
extern M2C_UNK *D_0041C768;
extern M2C_UNK *D_0042C7C0;
extern M2C_UNK *D_0042C7C4;
extern M2C_UNK D_00482010;
extern M2C_UNK D_00482038;

void ADXPS2_AttachDolbyDigital(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_17;
    s32 temp_2;
    void *temp_21;

    ADXT_Stop();
    ADXPS2_DetachDolbyDigital(arg0);
    ADXPS2_SetStmType(arg0, 1);
    AC3CNV_Init();
    AC3CNV_SetCbErr(&AC3LINK_CallErrFunc, 0);
    temp_17 = M2C_FIELD(arg0, s32 *, 0x10);
    temp_21 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4);
    ADXM_Lock();
    temp_2 = AC3CNV_Create(arg1, arg2);
    if (temp_2 == 0) {
        ADXERR_CallErrFunc2(&D_00482010, &D_00482038);
        return;
    }
    AC3CNV_SetIoSj(temp_2, temp_17, M2C_FIELD(arg0, s32 *, 0x18));
    AC3CNV_SetSvrFreq(temp_2, 0x14);
    M2C_FIELD(temp_21, s32 *, 0xBC) = temp_2;
    D_0042C7C0 = &AC3LINK_DetachAc3;
    D_0041C768 = &AC3LINK_ExecOneAc3;
    D_0042C7C4 = &AC3LINK_StopAc3;
    D_0041C760 = &AC3LINK_SetInSj;
    D_0041C764 = &AC3LINK_TermSupply;
    ADXM_Unlock(&AC3LINK_StopAc3, &AC3LINK_SetInSj, &AC3LINK_TermSupply, &D_0042C7C0, &D_0041C768, &D_0042C7C4, &D_0041C760, &D_0041C764);
}
