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

s32 MPV_DecodeFrmSj(s32, void **, s32);             /* extern */
void **SJMEM_Create(s32, s32);                      /* extern */

s32 MPV_DecodeFrm(s32 arg0, void *arg1, s32 *arg2, s32 arg3) {
    s32 temp_16;
    s32 var_2;
    void **temp_2;
    void *temp_5;

    temp_2 = SJMEM_Create(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4));
    var_2 = -1;
    if (temp_2 != NULL) {
        temp_16 = MPV_DecodeFrmSj(arg0, temp_2, arg3);
        temp_5 = *temp_2;
        *arg2 = M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(*temp_2, s32 (**)(void **, M2C_UNK), 0x24)(temp_2, 1);
        M2C_FIELD(temp_5, M2C_UNK (**)(void **, void *), 0xC)(temp_2, temp_5);
        var_2 = temp_16;
    }
    return var_2;
}
