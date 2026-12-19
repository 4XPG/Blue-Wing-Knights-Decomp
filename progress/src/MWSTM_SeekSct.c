typedef signed int s32;

extern void ADXSTM_Seek(s32, s32);
extern s32 ADXSTM_Tell(s32);
extern s32 ADXSTM_GetFileLen(s32);

s32 MWSTM_SeekSct(s32 arg0, s32 arg1, s32 arg2)
{
    if (arg2 == 0) {
        ADXSTM_Seek(arg0, arg1);
    } else if (arg2 == 1) {
        ADXSTM_Seek(arg0, ADXSTM_Tell(arg0) + arg1);
    } else if (arg2 == 2) {
        ADXSTM_Seek(arg0, (ADXSTM_GetFileLen(arg0) + 0x7FF) / 0x800 + arg1);
    }
    return 0;
}
