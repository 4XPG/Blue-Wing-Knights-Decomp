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
void SFBUF_SetTermFlg(void *, s32, M2C_UNK);
s32 SFLIB_CheckHn();
s32 SFLIB_SetErr(M2C_UNK, M2C_UNK, M2C_UNK);
s32 SFD_TermSupply(void *arg0)
{
  if (SFLIB_CheckHn() != 0)
  {
    unsigned int new_var;
    new_var = 1;
    return SFLIB_SetErr(0, 0xFF000135, new_var);
  }
  SFBUF_SetTermFlg(arg0, *((s32 *) (((s8 *) arg0) + 0x1AB4)), 1);
  *((s32 *) (((s8 *) arg0) + 0x44)) = 1;
  return 0;
}

