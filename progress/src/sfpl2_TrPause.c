extern s32 SFTRN_CallTrtTrif(s32, s32, s32, s32, s32);

void sfpl2_TrPause(s32 arg0, s32 arg1) {
    SFTRN_CallTrtTrif(arg0, 7, 8, arg1, 0);
}
