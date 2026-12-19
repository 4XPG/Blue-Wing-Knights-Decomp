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

M2C_UNK LSC_CallErrFunc(M2C_UNK *);                 /* extern */
extern M2C_UNK D_004865C8;
extern M2C_UNK D_00486660;

void LSC_SetFlowLimit(void *arg0, s32 arg1) {
    if (arg0 == NULL) {
        LSC_CallErrFunc(&D_004865C8);
        return;
    }
    if ((arg1 < 0) || (M2C_FIELD(arg0, s32 *, 0x18) < arg1)) {
        LSC_CallErrFunc(&D_00486660);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}
