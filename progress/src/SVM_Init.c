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
M2C_UNK svm_reset_variable();
extern s32 D_0043C074;
void SVM_Init(void)
{
  s32 *new_var;
  new_var = &D_0043C074;
  if ((*new_var) == 0)
  {
    svm_reset_variable();
  }
  D_0043C074 += 1;
}

