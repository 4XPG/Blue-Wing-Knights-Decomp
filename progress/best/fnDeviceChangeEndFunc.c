#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s32 D_004130C4;
void fnDeviceChangeEndFunc(void *arg0)
{
  s32 *new_var;
  new_var = (s32 *) (((s8 *) arg0) - -0x60);
  D_004130C4 = (*new_var) | (D_004130C4 & (~2));
}

