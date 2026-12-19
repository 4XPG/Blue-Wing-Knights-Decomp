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
s32 ADXB_GetDecDtLen(s32);
s32 ADXB_GetDecNumSmpl(s32);
s32 ADXB_GetTotalNumSmpl(s32);
void adxsjd_decexec_extra(void *arg0)
{
  s32 temp_16;
  s32 temp_16_2;
  s32 temp_16_3;
  s32 temp_17;
  s32 temp_19;
  s32 temp_2;
  s32 temp_4;
  temp_17 = *((s32 *) (((s8 *) arg0) + 4));
  temp_16 = ADXB_GetTotalNumSmpl(temp_17);
  temp_19 = ADXB_GetDecDtLen(temp_17);
  temp_2 = ADXB_GetDecNumSmpl(temp_17);
  temp_4 = *((s32 *) (((s8 *) arg0) + 0x34));
  temp_16_2 = temp_16 - temp_4;
  temp_16_3 = (temp_2 < temp_16_2) ? (temp_2) : (temp_16_2);
  *((s32 *) (((s8 *) arg0) + 0x2C)) = (s32) ((*((s32 *) (0x2C + ((s8 *) arg0)))) + temp_16_3);
  *((s32 *) (((s8 *) arg0) + 0x30)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0x30))) + temp_19);
  *((s32 *) (((s8 *) arg0) + 0x34)) = (s32) (temp_4 + temp_16_3);
}

