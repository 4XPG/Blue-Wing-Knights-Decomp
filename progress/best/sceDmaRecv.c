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
M2C_UNK WaitDma();
void sceDmaRecv(void *arg0)
{
  int new_var;
  WaitDma();
  new_var = ~0xC;
  *((s32 *) (((s8 *) arg0) + 0x20)) = 0;
  new_var = (*((s32 *) (((s8 *) arg0) + 0))) & new_var;
  new_var = new_var | 4;
  new_var = new_var & (~1);
  *((s32 *) (((s8 *) arg0) + 0)) = (s32) (new_var | 0x100);
}

