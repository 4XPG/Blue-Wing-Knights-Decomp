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

M2C_UNK ADXF_Close(s32);                            /* extern */
s32 adxf_CreateAdxFs();                             /* extern */
s32 adxf_SetAfsFileInfo(s32, s32, s32);             /* extern */
M2C_UNK adxf_SetCmdHstry(M2C_UNK, M2C_UNK, s32, s32, M2C_UNK); /* extern */

s32 ADXF_OpenAfs(s32 arg0, s32 arg1) {
    s32 temp_4;
    s32 var_16;

    adxf_SetCmdHstry(2, 0, arg0, arg1, -1);
    var_16 = adxf_CreateAdxFs();
    if (var_16 != 0) {
        if (adxf_SetAfsFileInfo(var_16, arg0, arg1) < 0) {
            temp_4 = var_16;
            var_16 = 0;
            ADXF_Close(temp_4);
        }
    }
    adxf_SetCmdHstry(2, 1, arg0, arg1, -1);
    return var_16;
}
