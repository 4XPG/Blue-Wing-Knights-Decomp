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
s32 ADXM_IsSetupThrd();
s32 MWSFSVR_DecodeServer(s32);
s32 MWSFSVR_GetDecSvrFromIprm(s32);
M2C_UNK MWSFSVR_TimeServer(s32);
s32 MWSFSVR_MainThrdProc(s32 arg0)
{
  s32 temp_2;
  s32 var_2;
  var_2 = 0;
  temp_2 = ADXM_IsSetupThrd();
  if (temp_2 == 1)
  {
    if (MWSFSVR_GetDecSvrFromIprm(arg0) == temp_2)
    {
      var_2 = MWSFSVR_DecodeServer(arg0);
      goto block_4;
    }
  }
  else
  {
    MWSFSVR_TimeServer(arg0);
    var_2 = MWSFSVR_DecodeServer(arg0);
    block_4:
    var_2 = var_2;

  }
  return var_2;
}

