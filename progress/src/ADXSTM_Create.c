extern s32 ADXSTMF_CreateCvfsRt(s32, s32, s32, s32);
extern s32 ADXSTMF_CreateCvfs(s32, s32, s32, s32);
s32 ADXSTM_Create(s32 arg0, s32 arg1) {
    s32 r;
    if (arg1 < 0x100) {
        r = ADXSTMF_CreateCvfsRt(0, 0, 0, arg0);
    } else {
        r = ADXSTMF_CreateCvfs(0, 0, 0, arg0);
    }
    return r;
}
