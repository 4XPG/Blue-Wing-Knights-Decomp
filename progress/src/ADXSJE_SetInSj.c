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
void ADXSJE_SetInSj(s32 arg0, u32 arg1, s32 arg2)
{
  s8 *new_var;
  if (arg1 < 2U)
  {
    new_var = ((s8 *) (arg0 + (arg1 * 4))) + 4;
    *((s32 *) new_var) = arg2;
  }
}

