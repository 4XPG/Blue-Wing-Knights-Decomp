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
void mwPlySetMallocFn(s32 arg0, s32 arg1, s32 arg2)
{
  void *temp_2;
  s8 *new_var;
 do { temp_2 = MWSFLIB_GetLibWorkPtr(); *((s32 *) (((s8 *) temp_2) + 0x30)) = arg2; new_var = (s8 *) temp_2; } while (0);
  *((s32 *) (new_var + 0x28)) = arg0;
  *((s32 *) (new_var + 0x2C)) = arg1;
}
