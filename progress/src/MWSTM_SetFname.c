typedef signed int s32;

extern void ADXSTM_ReleaseFileNw(void);
extern void ADXSTM_BindFileNw(s32, s32, s32, s32, s32);
extern s32 ADXSTM_SetEos(s32, s32);

int MWSTM_SetFname(s32 arg0, s32 arg1)
{
    ADXSTM_ReleaseFileNw();
    ADXSTM_BindFileNw(arg0, arg1, 0, 0, 0xFFFFF);
    return ADXSTM_SetEos(arg0, 0xFFFFF);
}
