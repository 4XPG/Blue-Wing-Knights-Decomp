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
s32 UTY_MulDiv(s32, s32, s32);
unsigned int sfsee_UpdateEByteRate(void *arg0)
{
  s32 var_2;
  s32 var_4;
  s32 var_5;
  s32 var_6;
  void *temp_16;
  temp_16 = *((void **) (((s8 *) arg0) + 0x2A70));
  var_2 = *((s32 *) (((s8 *) temp_16) + 0xDBC));
  if (var_2 <= 0)
  {
    var_6 = *((s32 *) (((s8 *) temp_16) + 0xDB4));
    var_4 = *((s32 *) (((s8 *) temp_16) + 0xDB0));
    var_5 = *((s32 *) (((s8 *) temp_16) + 0xDB8));
    if ((var_4 <= 0) || (var_6 <= 0))
    {
      var_2 = *((s32 *) (((s8 *) temp_16) + 4));
      if (var_2 <= 0)
      {
        if (var_4 <= 0)
        {
          var_4 = *((s32 *) (((s8 *) temp_16) + 0xD98));
        }
        if (var_6 <= 0)
        {
          var_6 = *((s32 *) (((s8 *) temp_16) + 0xD9C));
          var_5 = *((s32 *) (((s8 *) temp_16) + 0xDA0));
        }
        if ((var_4 > 0) && (var_6 > 0))
        {
          goto block_10;
        }
      }
    }
    else
    {
      block_10:
      var_2 = UTY_MulDiv(var_4, var_5, var_6);

    }
  }
  *((s32 *) (((s8 *) temp_16) + 0xD94)) = var_2;
}

