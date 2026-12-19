/* machine draft (m2c) for ee-gcc-2.96 -O2 -G0, tried by autopilot */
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

M2C_UNK MWSFSVM_Error(M2C_UNK *);                   /* extern */
extern M2C_UNK D_0047F1C8;
extern M2C_UNK D_0047F1F8;

s32 mwsfcre_IsOkCprm(void *arg0) {
    s32 var_4;

    var_4 = 1;
    if (M2C_FIELD(arg0, s32 *, 0) == 2) {
        MWSFSVM_Error(&D_0047F1C8);
        var_4 = 0;
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 0x24) >= 3U) {
        MWSFSVM_Error(&D_0047F1F8);
        var_4 = 0;
    }
    return var_4;
}
