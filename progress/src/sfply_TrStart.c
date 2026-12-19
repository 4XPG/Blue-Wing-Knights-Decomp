extern s32 SFTRN_CallTrtTrif(s32, s32, s32, s32, s32);

void sfply_TrStart(s32 arg0) {
    SFTRN_CallTrtTrif(arg0, 7, 6, 0, 0);
}
