extern "C" int nReplayCheck__FP8REPLAY_W(struct REPLAY_W *pData) __attribute__((noreturn));
extern s32 D_0047A440[3];

extern "C" int sysMdCheckReplayWork__FP8REPLAY_W(struct REPLAY_W *pData) {
    if (pData == NULL) pData = (struct REPLAY_W *)D_0047A440[0];
    return nReplayCheck__FP8REPLAY_W(pData);
}
