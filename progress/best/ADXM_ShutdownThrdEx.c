/* machine draft (m2c) for ee-gcc-3.2 -O2 -G8, tried by autopilot */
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

M2C_UNK ChangeThreadPriority(s32, s32);             /* extern */
M2C_UNK SVM_Finish();                               /* extern */
M2C_UNK SVM_SetCbLock(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK SVM_SetCbUnlock(M2C_UNK, M2C_UNK);          /* extern */
M2C_UNK adxm_ShutdownFsThrd();                      /* extern */
M2C_UNK adxm_ShutdownMwIdleThrd();                  /* extern */
M2C_UNK adxm_ShutdownPreProcedure();                /* extern */
M2C_UNK adxm_ShutdownSafeThrd();                    /* extern */
M2C_UNK adxm_ShutdownUsrIdleThrd();                 /* extern */
M2C_UNK adxm_ShutdownUsrVsyncThrd();                /* extern */
M2C_UNK adxm_ShutdownVsyncThrd();                   /* extern */
extern s32 D_00421484;
extern s32 D_00421488;
extern s32 D_00421518;
extern s32 D_00428DA8;

void ADXM_ShutdownThrdEx(void) {
    s32 temp_2;

    temp_2 = D_00421484 - 1;
    D_00421484 = temp_2;
    if (temp_2 == 0) {
        adxm_ShutdownPreProcedure();
        adxm_ShutdownUsrIdleThrd();
        adxm_ShutdownMwIdleThrd();
        adxm_ShutdownFsThrd();
        adxm_ShutdownVsyncThrd();
        adxm_ShutdownUsrVsyncThrd();
        adxm_ShutdownSafeThrd();
        ChangeThreadPriority(D_00421518, D_00428DA8);
        SVM_SetCbLock(0, 0);
        SVM_SetCbUnlock(0, 0);
        D_00421488 = 0;
        SVM_Finish();
    }
}
