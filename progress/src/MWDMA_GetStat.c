extern s32 sceDmaGetChan(s32);
extern s32 sceDmaSync(s32, s32, s32);
void MWDMA_GetStat(s32 arg0, s32 *arg1) {
    *arg1 = sceDmaSync(sceDmaGetChan(arg0), 1, 0x1E);
}
