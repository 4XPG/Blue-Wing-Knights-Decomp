extern "C" void nReplayRestoreSaveData__FPvP8REPLAY_W(void *pData, struct REPLAY_W *pRestore) __attribute__((noreturn));
extern s32 D_0047A440[3];

extern "C" void sysMdRestoreReplaySaveData__FPvP8REPLAY_W(void *pData, struct REPLAY_W *pRestore) {
    if (pRestore == NULL) {
        pRestore = (struct REPLAY_W *)D_0047A440[0];
    }
    nReplayRestoreSaveData__FPvP8REPLAY_W(pData, pRestore);
}
