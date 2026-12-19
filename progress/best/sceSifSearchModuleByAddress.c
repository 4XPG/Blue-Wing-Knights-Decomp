/* machine draft (m2c) for ee-gcc-2.96 -O1 -G8, tried by autopilot */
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

s32 _lf_bind();                                     /* extern */
s32 _lf_version();                                  /* extern */
s32 sceSifCallRpc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK D_776940;

s32 sceSifSearchModuleByAddress(s32 arg0) {
    s32 var_2;

    var_2 = 0xFFFF0000;
    if (_lf_bind() >= 0) {
        if (_lf_version() != 0) {
            return 0xFFFEFFFC;
        }
        *(s32 *)0x776740 = arg0;
        if (sceSifCallRpc(&D_776940, 0xA, 0, 0x770000, 4, 0x770000, 4, 0, 0) >= 0) {
            return *(s32 *)0x776740;
        }
        var_2 = 0xFFFEFFFF;
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
