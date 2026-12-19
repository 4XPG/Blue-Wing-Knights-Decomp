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
s32 sfmpvf_IsChkFirst(void *arg0, void *arg1)
{
  s32 var_2;
  var_2 = 1;
  if (arg0 != NULL)
  {
    var_2 = (*((s32 *) (((s8 *) arg0) + 8))) > (*((s32 *) (((s8 *) arg1) + 8)));
  }
  return var_2;
}

