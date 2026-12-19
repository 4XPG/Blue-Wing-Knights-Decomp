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
void sftim_Tc2TimeN(s32 arg0, void *arg1, s32 *arg2, s32 *arg3)
{
  int new_var;
  new_var = ((*((s32 *) (((s8 *) arg1) + 0x10))) * arg0) + (((*((s32 *) (((s8 *) arg1) + 0x14))) + (*((s32 *) (((s8 *) arg1) + 0x18)))) * 0x3E8);
  *arg2 = new_var + ((((*((s32 *) (((s8 *) arg1) + 8))) * arg0) * 0xE10) + (((*((s32 *) (((s8 *) arg1) + 0xC))) * arg0) * 0x3C));
  *arg3 = arg0;
}

