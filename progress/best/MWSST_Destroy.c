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

M2C_UNK MWSST_DestroyCoreHn(s32);                   /* extern */
M2C_UNK MWSST_Finish();                             /* extern */
M2C_UNK MWSST_GetIfTbl();                           /* extern */
s32 MWSST_IsEnable();                               /* extern */
M2C_UNK MWSST_Stop(s32);                            /* extern */

void MWSST_Destroy(void *arg0) {
    s32 temp_16;
    void **temp_18;

    if (MWSST_IsEnable() == 1) {
        MWSST_GetIfTbl();
        temp_16 = M2C_FIELD(arg0, s32 *, 0x14);
        temp_18 = M2C_FIELD(arg0, void ***, 0xC);
        if (temp_16 != 0) {
            MWSST_Stop(temp_16);
            M2C_FIELD(arg0, s32 *, 0) = 0;
            MWSST_DestroyCoreHn(temp_16);
            M2C_FIELD(*temp_18, M2C_UNK (**)(void **), 0xC)(temp_18);
            M2C_FIELD(arg0, s32 *, 0x14) = 0;
            MWSST_Finish();
        }
    }
}
