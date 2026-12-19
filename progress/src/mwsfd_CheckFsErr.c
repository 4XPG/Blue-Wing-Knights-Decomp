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

s32 MWSFLSC_IsFsStatErr(s32);                       /* extern */
s32 MWSTM_IsFsStatErr(s32);                         /* extern */

void mwsfd_CheckFsErr(void *arg0) {
    s32 temp_2;
    s32 temp_4;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x44);
    if ((temp_2 != 0) && (MWSTM_IsFsStatErr(temp_2) != 0)) {
        M2C_FIELD(arg0, s32 *, 8) = 4;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x4C);
    if ((temp_4 != 0) && (MWSFLSC_IsFsStatErr(temp_4) == 1)) {
        M2C_FIELD(arg0, s32 *, 8) = 4;
    }
}
