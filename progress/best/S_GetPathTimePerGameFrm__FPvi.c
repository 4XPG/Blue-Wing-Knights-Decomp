extern s32 D_004B419C;
extern s32 D_004B41A0;
extern s32 D_004B41A8;
extern char D_01ECFC0C[];
s32 S_GetPathTimePerGameFrm(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0: arg1 = *(s32 *)((char *)arg0 + 0x590); break;
    case 2: arg1 = *(s32 *)((char *)arg0 + 0x170); break;
    case 1: arg1 = *(s32 *)((char *)arg0 + 0x240); break;
    case 3: arg1 = D_004B41A0; break;
    case 4: arg1 = D_004B419C; break;
    default: arg1 = -1; break;
    }
    if (arg1 < 0 || arg1 >= D_004B41A8) return -1;
    return *(s32 *)(D_01ECFC0C + arg1 * 0x2C) / 160;
}
