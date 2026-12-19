extern s32 SFMPS_GetConcatCnt(void);

s32 sfhds_GetHd(char *p) {
    if (*(s32 *)(p + 0x2A70) == 0) return 0;
    if (SFMPS_GetConcatCnt() > 0) return 0;
    return *(s32 *)(p + 0x2A70) + 0xC;
}
