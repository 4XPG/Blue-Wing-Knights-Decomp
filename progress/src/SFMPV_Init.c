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
s32 MPV_Init(M2C_UNK, M2C_UNK *);
s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
M2C_UNK SFMPVP_Init();
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK);
s32 sfmpv_ChkFatal();
extern s32 D_0041BBE0;
extern M2C_UNK D_1BE9F08;
extern M2C_UNK D_1BEDF48;
extern M2C_UNK D_1BEDF70;
extern M2C_UNK D_1BEDF78;
s32 SFMPV_Init(void)
{
  s32 temp_2;
  SFMPVP_Init();
  if (sfmpv_ChkFatal() != 0)
  {
    loop_1:
    goto loop_1;

  }
  temp_2 = MPV_Init(8, &D_1BE9F08);
  if (temp_2 != 0)
  {
    return SFLIB_SetErr(0, (!((temp_2 ^ 0xFF03FF05) != 0)) ? (0xFF000F13) : (0xFF000F01));
  }
  memset(&D_1BEDF48, 0, 0x24);
  memset(&D_1BEDF70, 0, 8);
  memset(&D_1BEDF78, 0, 0x40);
  D_0041BBE0 = 0;
  return 0;
}

