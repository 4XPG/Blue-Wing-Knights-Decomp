extern s32 sfply_TrStop(void);
extern void *getElemInfPtr(s32, u8);
extern s32 chkStmId(u8);

void sfply_Fin(void *arg0) {
    if (sfply_TrStop() == 0)
        *(s32 *)((char *)arg0 + 0x4C) = 6;
}

s32 SFH_AnlyElemCodecVid(s32 arg0, u8 arg1, s32 *arg2) {
    void *p = getElemInfPtr(arg0, arg1);
    if (p == NULL)
        return 0;
    if (chkStmId(arg1) != 0xE0)
        return 0;
    *arg2 = *(u8 *)((char *)p + 0x19);
    return 1;
}

s32 SFH_AnlyElemBitRate(s32 arg0, u8 arg1, s32 *arg2) {
    u16 v;
    void *p = getElemInfPtr(arg0, arg1);
    if (p == NULL)
        return 0;
    if (chkStmId(arg1) != 0xE0)
        return 0;
    v = *(u16 *)((char *)p + 0x1A);
    *arg2 = (v == 0xFFFF) ? 0 : v;
    return 1;
}

s32 SFH_AnlyElemPicSz(s32 arg0, u8 arg1, s32 *arg2, s32 *arg3) {
    u8 *b;
    u32 w;
    void *p = getElemInfPtr(arg0, arg1);
    if (p == NULL)
        return 0;
    if (chkStmId(arg1) != 0xE0)
        return 0;
    b = (u8 *)p + 0x1C;
    w = b[0];
    *arg2 = w;
    w = (w << 4) | (b[1] >> 4);
    *arg2 = w;
    w = b[1];
    *arg3 = w;
    w = ((w << 8) | b[2]) & 0xFFF;
    *arg3 = w;
    return 1;
}
