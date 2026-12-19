/* identical to sysMdGetAircraft_Replay__FPv (matched), with its names changed by decompdecomp */
extern "C" int sysMdGetTurn_Game__FPv(void *pData) {
    return ((u8 *)pData)[6];
}

extern "C" int sysMdGetTime_Replay__FPv(void *pData) {
    return ((s32 *)pData)[0x70 / 4];
}

extern "C" int sysMdGetMission_Replay__FPv(void *pData) {
    return ((s8 *)pData)[5];
}

extern "C" int sysMdGetClear_Game__FPv(void *pData) {
    s32 Clear = 0;
    s32 i;
    u32 max = 0x7FFFFFFF;
    for (i = 0; i < 9; i++) {
        u32 val = ((u32 *)pData)[0x188 / 4];
        if ((u32)(max - Clear) < val) {
            return max;
        }
        Clear += val;
        pData = (u8 *)pData + 0x114;
    }
    return Clear;
}
