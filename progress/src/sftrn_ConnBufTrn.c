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
inline int inline_fn(s32 arg0)
{
  return arg0 * 0x74;
}

void sftrn_ConnBufTrn(s32 arg0, s32 arg1, s32 arg2)
{
  int new_var;
  new_var = arg0 + (arg2 * 0x44);
  *((s32 *) (((s8 *) new_var) + 0x1AB0)) = arg1;
  new_var = inline_fn(arg1);
  *((s32 *) (((s8 *) (arg0 + new_var)) + 0x1190)) = arg2;
}

