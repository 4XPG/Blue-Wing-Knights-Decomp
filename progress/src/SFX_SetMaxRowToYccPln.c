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
void SFX_SetMaxRowToYccPln(void *arg0, u32 arg1)
{
  s32 temp_2;
  s32 temp_3;
  temp_2 = (((s32) ((arg1 >> 0x1F) + arg1)) >> 1) * 2;
  temp_3 = temp_2 >> 1;
  *((s32 *) (((s8 *) arg0) + 0xC)) = temp_2;
 do { *((s32 *) (((s8 *) arg0) + 0x2C)) = temp_3; *((s32 *) (((s8 *) arg0) + 0x1C)) = temp_3; } while (0);
}
