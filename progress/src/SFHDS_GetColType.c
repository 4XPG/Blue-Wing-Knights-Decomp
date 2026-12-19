int SFHDS_GetColType(char *arg0) {
    s32 *p = (s32 *)(arg0 + 0xD4);
    if (*(s32 *)(arg0 + 0x78) == 0) return -1;
    if (p[5] != 0) return p[6];
    return -1;
}
