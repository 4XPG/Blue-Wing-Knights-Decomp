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
void SFBUF_SetPrepFlg(s32 arg0, s32 arg1, s32 arg2)
{
  int new_var2;
  s32 new_var;
  new_var = arg1;
  new_var2 = arg0 + (new_var * 0x74);
  *((s32 *) (((s8 *) new_var2) + 0x1148)) = arg2;
}

