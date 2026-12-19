s32 sysMdGetCharacter_Replay(void *pData) {
    s8 v;
    v = *(s8 *)((char *)pData + 0x30);
    if (v == 27) return 9;
    if (v == 9) return 8;
    if (v == 7) return 7;
    if (v == 6) return 6;
    if (v == 5) return 5;
    if (v == 4) return 4;
    if (v == 3) return 3;
    if (v == 2) return 2;
    if (v == 1) return 1;
    return 0;
}
