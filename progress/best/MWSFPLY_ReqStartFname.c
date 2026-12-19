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
M2C_UNK MWSFPLY_RecordFname();
void MWSFPLY_ReqStartFname(void *arg0)
{
  s8 *new_var;
 do { MWSFPLY_RecordFname(); *((s32 *) (((s8 *) arg0) + 0x118)) = 1; new_var = (s8 *) arg0; *((s32 *) (new_var + 0x11C)) = 0; *((s32 *) (((s8 *) arg0) + 0x120)) = 0; *((s32 *) (((s8 *) arg0) + 0x124)) = 0xFFFFF; } while (0);
}
