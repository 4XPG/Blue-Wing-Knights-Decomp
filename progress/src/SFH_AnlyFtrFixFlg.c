extern s32 sfadxt_RingGetRead(void *, s32 *, s32 *);
extern s32 sfadxt_RingAddRead(void *, s32);
s32 sfadxt_SupplyData(void *arg0, s32 *arg1) {
    s32 sp0, sp4, sp8;
    void **p = *(void ***)((char *)arg0 + 0x1B74);
    *arg1 = 0;
    if (sfadxt_RingGetRead(arg0, &sp0, &sp4) == 0) {
        *arg1 = sp4;
        ((void (*)(void *, s32, s32, s32 *))*((char *)*p + 0x3C))(arg0, sp0, sp4, &sp8);
        sfadxt_RingAddRead(arg0, sp8);
    }
    return 0;
}
extern void *getElemInfPtr(s32, u8);
extern s32 isEnableVidFtr(u8, void *);
s32 SFH_AnlyFtrFixFlg(s32 arg0, u8 arg1, s32 *arg2) {
    void *p = getElemInfPtr(arg0, arg1);
    if (p == 0) return 0;
    if (!isEnableVidFtr(arg1, p)) return 0;
    *arg2 = (*(u8 *)((char *)p + 0x23)) & 1;
    return 1;
}
s32 SFH_AnlyFtrShcFixFlg(s32 arg0, u8 arg1, s32 *arg2) {
    void *p = getElemInfPtr(arg0, arg1);
    if (p == 0) return 0;
    if (!isEnableVidFtr(arg1, p)) return 0;
    *arg2 = ((*(u8 *)((char *)p + 0x23)) & 0x10) != 0;
    return 1;
}
s32 SFH_AnlyFtrExpand(s32 arg0, u8 arg1, s32 *arg2) {
    void *p = getElemInfPtr(arg0, arg1);
    if (p == 0) return 0;
    if (!isEnableVidFtr(arg1, p)) return 0;
    *arg2 = *(u8 *)((char *)p + 0x24);
    return 1;
}
