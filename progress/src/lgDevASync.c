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
s32 sceSifCheckStatRpc(M2C_UNK *);
extern s32 D_00413100;
extern M2C_UNK D_52E5C0;
s32 lgDevASync(s32 arg0, s32 *arg1)
{
  s32 temp_2;
  s32 var_2;
  if (arg0 == 0)
  {
    do
    {
      var_2 = sceSifCheckStatRpc(&D_52E5C0);
    }
    while (var_2 != 0);
    if (arg1 != NULL)
    {
      *arg1 = D_00413100;
    }
    return var_2;
    return var_2;
  }
  temp_2 = sceSifCheckStatRpc(&D_52E5C0);
  var_2 = temp_2;
  if (temp_2 == 0)
  {
    if (arg1 != NULL)
    {
      *arg1 = D_00413100;
    }
    var_2 = temp_2;
  }
  return var_2;
}

