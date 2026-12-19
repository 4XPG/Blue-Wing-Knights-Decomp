typedef signed int s32;

extern void ADXSTM_ReleaseFileNw(s32);
extern void ADXSTM_BindFileNw(s32, s32, s32, s32, s32);
extern s32 ADXSTM_SetEos(s32, s32);

int MWSTM_SetFileRange(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    ADXSTM_ReleaseFileNw(arg0);
    ADXSTM_BindFileNw(arg0, arg1, arg2, arg3, arg4);
    return ADXSTM_SetEos(arg0, arg4);
}
