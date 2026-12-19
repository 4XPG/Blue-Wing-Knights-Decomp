extern "C" s16 sysMdCalcCheckSum__FPvUi(void *pData, u32 Size);

extern "C" void sysMdSetSysHeader__FPvsUi(void *pData, s16 Version, u32 Size) {
    volatile u64 align[2] __attribute__((aligned(16)));
    struct SYS_HEADER *pHeader = (struct SYS_HEADER *)pData;
    pHeader->version = (u16)Version;
    pHeader->check_sum = (u16)sysMdCalcCheckSum__FPvUi(pData, Size);
}

extern "C" void nReplayRestoreSaveData__FPvP8REPLAY_W(void *pData, struct REPLAY_W *pRestore);
extern s32 D_0047A440[2];

extern "C" void sysMdRestoreReplaySaveData__FPvP8REPLAY_W(void *pData, struct REPLAY_W *pRestore) {
    if (pRestore == NULL) {
        pRestore = (struct REPLAY_W *)D_0047A440[0];
    }
    nReplayRestoreSaveData__FPvP8REPLAY_W(pData, pRestore);
}
