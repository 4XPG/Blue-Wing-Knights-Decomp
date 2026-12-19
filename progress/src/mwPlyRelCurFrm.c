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
s32 MWSFD_IsEnableHndl();
M2C_UNK MWSFSVM_Error(M2C_UNK *);
M2C_UNK SFD_RelFrm(s32, s32);
s32 mwPlyGetSfdHn(void *);
extern M2C_UNK D_0047F440;
void mwPlyRelCurFrm(void *arg0)
{
  s32 temp_16;
  s32 temp_17;
  void *new_var;
  s32 temp_18;
  s32 temp_3;
  s32 temp_4;
  if (MWSFD_IsEnableHndl() == 0)
  {
    MWSFSVM_Error(&D_0047F440);
    return;
  }
  temp_18 = *((s32 *) (((s8 *) arg0) + 0x7C));
  new_var = arg0;
  temp_16 = *((s32 *) (((s8 *) new_var) + 0x80));
  temp_17 = *((s32 *) (((s8 *) new_var) + 0x78));
  temp_4 = mwPlyGetSfdHn(arg0);
  if (temp_16 < temp_18)
  {
    SFD_RelFrm(temp_4, temp_17);
 do { temp_3 = (*((s32 *) (((s8 *) arg0) + 0x80))) + 1; *((s32 *) (((s8 *) arg0) + 0x7C)) = temp_3; } while (0);
    *((s32 *) (((s8 *) arg0) + 0x80)) = temp_3;
  }
}
