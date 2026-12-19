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

M2C_UNK MWSFCRE_SetSupplySj(void *);                /* extern */
M2C_UNK MWSFLIB_SetErrCode(M2C_UNK);                /* extern */
M2C_UNK MWSFSVM_Error(M2C_UNK *, s32);              /* extern */
s32 MWSTM_GetStat(s32);                             /* extern */
s32 MWSTM_ReqStart(s32);                            /* extern */
M2C_UNK MWSTM_SetFileRange(s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_00480C10;

s32 mwsfsvr_StartStream(void *arg0) {
    void **temp_4;

    if (MWSTM_GetStat(M2C_FIELD(arg0, s32 *, 0x44)) != 2) {
        temp_4 = M2C_FIELD(arg0, void ***, 0x128);
        if (temp_4 != NULL) {
            M2C_FIELD(*temp_4, M2C_UNK (**)(void **), 0x14)(temp_4);
        }
        MWSTM_SetFileRange(M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x110), M2C_FIELD(arg0, s32 *, 0x11C), M2C_FIELD(arg0, s32 *, 0x120), M2C_FIELD(arg0, s32 *, 0x124));
        if (MWSTM_ReqStart(M2C_FIELD(arg0, s32 *, 0x44)) == -1) {
            M2C_FIELD(arg0, s32 *, 8) = 4;
            MWSFLIB_SetErrCode(-0x66);
            MWSFSVM_Error(&D_00480C10, M2C_FIELD(arg0, s32 *, 0x110));
            M2C_FIELD(arg0, s32 *, 0x118) = 0;
            return -1;
        }
        MWSFCRE_SetSupplySj(arg0);
        return 1;
    }
    return -1;
}
