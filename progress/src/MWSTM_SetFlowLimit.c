typedef signed int s32;

extern s32 ADXSTM_SetBufSize(s32);

int MWSTM_SetFlowLimit(s32 arg0)
{
    if (arg0 != 0)
        return ADXSTM_SetBufSize(arg0);
}
