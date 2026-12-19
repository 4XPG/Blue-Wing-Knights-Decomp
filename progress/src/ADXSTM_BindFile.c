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
M2C_UNK ADXSTM_BindFileNw();
void ADXSTM_ExecServer();
void ADXSTM_BindFile(void *arg0)
{
  ADXSTM_BindFileNw();
  do
  {
    if (1)
    {
    }
    ADXSTM_ExecServer();
  }
  while ((*((s8 *) (((s8 *) arg0) + 0x41))) != 0);
}

