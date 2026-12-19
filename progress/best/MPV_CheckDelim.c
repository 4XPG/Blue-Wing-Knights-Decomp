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
s32 MPV_CheckDelim(void *arg0)
{
  s32 temp_7;
  s32 var_8;
  temp_7 = *((u8 *) (((s8 *) arg0) + 2));
  temp_7 = ((((((*((u8 *) (((s8 *) arg0) + 0))) << 8) | (*((u8 *) (((s8 *) arg0) + 1)))) << 5) << 3) | temp_7) << 8;
  temp_7 = temp_7 | (*((u8 *) (((s8 *) arg0) + 3)));
  var_8 = 4;
  if (temp_7 != 0x100)
  {
    var_8 = 3;
    if (temp_7 != 0x101)
    {
      var_8 = 1;
      if (((u32) (temp_7 - 0x102)) >= 0xAEU)
      {
        var_8 = 0x20;
        if (temp_7 != 0x1B2)
        {
          var_8 = 0x40;
          if (temp_7 != 0x1B3)
          {
            var_8 = 0x10;
            if (temp_7 != 0x1B5)
            {
              var_8 = 0x80;
              if (temp_7 != 0x1B7)
              {
                var_8 = ((temp_7 ^ 0x1B8) != 0) ? (0) : (8);
              }
            }
          }
        }
      }
    }
  }
  return var_8;
}

