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
void *MWSFLIB_GetLibWorkPtr();
void MWSFD_SetCbDecSvr(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s8 *new_var;
  void *temp_2;
  s32 *new_var2;
  s32 *new_var3;
  do
  {
    if (new_var)
    {
      temp_2 = MWSFLIB_GetLibWorkPtr();
      new_var3 = (s32 *) (((s8 *) temp_2) + 0x4C);
      new_var2 = new_var3;
      *new_var2 = arg3;
      new_var = ((s8 *) temp_2) + 0x44;
      *((s32 *) new_var) = arg1;
      new_var = (s8 *) temp_2;
      *((s32 *) (new_var + 0x40)) = arg0;
    }
    else
    {
      temp_2 = MWSFLIB_GetLibWorkPtr();
      new_var3 = (s32 *) (((s8 *) temp_2) + 0x4C);
      new_var2 = new_var3;
      *new_var2 = arg3;
      new_var = ((s8 *) temp_2) + 0x44;
      *((s32 *) new_var) = arg1;
      new_var = (s8 *) temp_2;
      *((s32 *) (new_var + 0x40)) = arg0;
    }
  }
  while (0);
  *((s32 *) (new_var + 0x48)) = arg2;
}

