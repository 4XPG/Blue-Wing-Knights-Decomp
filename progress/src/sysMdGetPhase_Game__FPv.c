extern "C" s16 sysMdCalcCheckSum__FPvUi(void *pData, u32 Size);

extern "C" void sysMdSetSysHeader__FPvsUi(void *pData, s16 Version, u32 Size) {
    volatile u64 align[2] __attribute__((aligned(16)));
    struct SYS_HEADER *pHeader = (struct SYS_HEADER *)pData;
    pHeader->version = (u16)Version;
    pHeader->check_sum = (u16)sysMdCalcCheckSum__FPvUi(pData, Size);
}

extern "C" int nReplayCheck__FP8REPLAY_W(struct REPLAY_W *pData);
extern s32 D_0047A440[3];

extern "C" int sysMdCheckReplayWork__FP8REPLAY_W(struct REPLAY_W *pData) {
    if (pData == NULL) pData = (struct REPLAY_W *)D_0047A440[0];
    return nReplayCheck__FP8REPLAY_W(pData);
}

extern "C" int sysMdGetCharacter_Game__FPv(void *pData) {
    switch (((u8 *)pData)[7]) {
    case 0: return 1;
    case 1: return 2;
    case 2: return 3;
    case 3: return 4;
    case 4: return 5;
    case 5: return 6;
    case 6: return 7;
    case 7: return 8;
    case 8: return 9;
    default: return 0;
    }
}

extern "C" int sysMdGetPhase_Game__FPv(void *pData) {
    return ((u8 *)pData)[5];
}
