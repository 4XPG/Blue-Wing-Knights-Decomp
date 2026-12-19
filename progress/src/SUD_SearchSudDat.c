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
s32 SUD_GetSudDatSize(s32);
s32 memcmp(s32, M2C_UNK *, M2C_UNK);
extern M2C_UNK D_00481C40;
extern M2C_UNK D_00481C98;
inline int inline_fn(int arg0)
{
  return arg0;
}

void SUD_SearchSudDat(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3)
{
  s32 var_16;
  s32 var_17;
  var_16 = arg0;
  *arg3 = 0;
  *arg2 = 0;
  if (((var_16 != 0) && (arg1 > 0)) && (arg1 > inline_fn(0)))
  {
    var_17 = arg1;
    do
    {
      if ((memcmp(var_16, &D_00481C98, 1) == 0) && (memcmp(var_16, &D_00481C40, 8) == 0))
      {
        *arg2 = var_16;
        *arg3 = SUD_GetSudDatSize(var_16);
      }
      var_17 -= 1;
      var_16 += 1;
    }
    while (var_17 != 0);
  }
}

