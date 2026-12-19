extern void ADXSTM_SetBufSize(s32, s32, s32);
extern void ADXSTM_SetEos(s32, s32);
extern void ADXSTM_EntryEosFunc(s32, s32, s32);
extern void ADXSTM_Seek(s32, s32);
extern void ADXSTM_StopNw(s32);
extern void ADXSTM_ReleaseFileNw(s32);
extern void ADXSTM_BindFileNw(s32, s32, s32, s32, s32);
extern void ADXSTM_Start(s32);
extern s32 adxt_start_sj(void *, s32);

s32 adxt_start_stm(void *p, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    ADXSTM_SetBufSize(*(s32 *)((char *)p + 8), *(s16 *)((char *)p + 0x3E) << 11, *(s16 *)((char *)p + 0x3C) << 11);
    ADXSTM_SetEos(*(s32 *)((char *)p + 8), 0x19);
    ADXSTM_EntryEosFunc(*(s32 *)((char *)p + 8), 0, 0);
    ADXSTM_Seek(*(s32 *)((char *)p + 8), 0);
    ADXSTM_StopNw(*(s32 *)((char *)p + 8));
    ADXSTM_ReleaseFileNw(*(s32 *)((char *)p + 8));
    ADXSTM_BindFileNw(*(s32 *)((char *)p + 8), arg1, arg2, arg3, arg4);
    ADXSTM_Start(*(s32 *)((char *)p + 8));
    return adxt_start_sj(p, *(s32 *)((char *)p + 0x10));
}
