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
u32 CheckAddress(u32 arg0)
{
  u32 var_4;
  var_4 = arg0;
  if ((var_4 >> 0x1C) == 7)
  {
    var_4 = var_4 & 0x0FFFFFFF;
    var_4 = var_4 | 0x80000000;
  }
  return var_4;
}

