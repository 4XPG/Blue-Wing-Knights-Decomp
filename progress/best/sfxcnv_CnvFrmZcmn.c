#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif
typedef s32 M2C_UNK;
s32 SFXINF_GetStmInf(u32 *, M2C_UNK *);
s32 SFXZ_IsSetZclip(s32);
M2C_UNK SFXLIB_Error(void *, u32 *, M2C_UNK *, s32);
M2C_UNK sfxcnv_CnvFrmYcc420plnToZ(void *, u32 *, s32, s32);
M2C_UNK sfxcnv_CnvFrmArgb8888mbToZ(void *, u32 *, s32, s32);
extern M2C_UNK D_00481570;
extern M2C_UNK D_00481798;
extern M2C_UNK D_004817C8;
void sfxcnv_CnvFrmZcmn(void *arg0, u32 *arg1, s32 arg2, s32 arg3)
{
  u32 temp_3;
  if ((*((s32 *) (((s8 *) arg0) + 4))) == 0)
  {
    *((s32 *) (((s8 *) arg0) + 4)) = SFXINF_GetStmInf(arg1, &D_00481570);
  }
  temp_3 = 2;
  if (SFXZ_IsSetZclip(*((s32 *) (((s8 *) arg0) + 0x20))) != 1)
  {
    SFXLIB_Error(arg0, arg1, &D_00481798, temp_3);
    return;
  }
  temp_3 = *arg1;
  switch (temp_3)
  {
    case 3:
      sfxcnv_CnvFrmYcc420plnToZ(arg0, arg1, arg2, arg3);
      return;

    case 2:
      sfxcnv_CnvFrmArgb8888mbToZ(arg0, arg1, arg2, arg3);
      return;

    case 0:

    default:
      SFXLIB_Error(arg0, arg1, &D_004817C8, temp_3);
      return;

  }

}

