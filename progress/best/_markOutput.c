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
inline s8 *inline_fn(void *arg0)
{
  return ((s8 *) arg0) + 0x118;
}

void _markOutput(void *arg0)
{
  s32 new_var2;
  s8 *new_var;
  if ((*((s32 *) (((s8 *) arg0) + 8))) != 2)
  {
    if (1)
    {
    }
    new_var2 = *((s32 *) inline_fn(arg0));
    *((s32 *) new_var) = 2;
    new_var = ((s8 *) arg0) + 8;
    *((s32 *) (((s8 *) arg0) + 0xAC)) = (s32) new_var2;
  }
  *((s32 *) (((s8 *) arg0) + 0x820)) = 1;
}

