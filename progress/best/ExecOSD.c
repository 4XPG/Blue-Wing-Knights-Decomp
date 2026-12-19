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

M2C_UNK SetArg(M2C_UNK *, s32, s32);                /* extern */
M2C_UNK TerminateLibrary();                         /* extern */
M2C_UNK _ExecOSD(s32, s32);                         /* extern */
extern s32 D_00415EE0;
extern M2C_UNK D_0047DB50;

void ExecOSD(s32 arg0, s32 arg1) {
    SetArg(&D_0047DB50, arg0, arg1);
    TerminateLibrary();
    _ExecOSD(arg0, D_00415EE0 + 4);
}
