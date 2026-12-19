extern void *getElemInfPtr(s32, u8);
extern s32 chkStmId(u8);

s32 SFH_AnlyElemCodecAud(s32 arg0, u8 arg1, s32 *arg2) {
    void *p = getElemInfPtr(arg0, arg1);
    if (p == NULL)
        return 0;
    if (chkStmId(arg1) != 0xC0)
        return 0;
    *arg2 = *(u8 *)((char *)p + 0x19);
    return 1;
}

s32 SFH_AnlyElemLayer(s32 arg0, u8 arg1, s32 *arg2) {
    void *p = getElemInfPtr(arg0, arg1);
    if (p == NULL)
        return 0;
    if (chkStmId(arg1) != 0xC0)
        return 0;
    if (*(u8 *)((char *)p + 0x19) != 1)
        return 0;
    *arg2 = *(u8 *)((char *)p + 0x1A);
    return 1;
}

s32 SFH_AnlyElemChNum(s32 arg0, u8 arg1, s32 *arg2) {
    void *p = getElemInfPtr(arg0, arg1);
    if (p == NULL)
        return 0;
    if (chkStmId(arg1) != 0xC0)
        return 0;
    *arg2 = *(u8 *)((char *)p + 0x1B);
    return 1;
}

s32 SFH_AnlyElemSmpHz(s32 arg0, u8 arg1, s32 *arg2) {
    void *p = getElemInfPtr(arg0, arg1);
    if (p == NULL)
        return 0;
    if (chkStmId(arg1) != 0xC0)
        return 0;
    *arg2 = *(s32 *)((char *)p + 0x1C);
    return 1;
}
