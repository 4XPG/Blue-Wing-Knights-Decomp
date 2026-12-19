/* identical to sfaoap_ChkPrepFlg (matched), with its names changed by decompdecomp */
extern char *strcpy(char *, const char *);
extern char *D_00417178[8];
extern unsigned char D_0047E8A8;
void scePadStateIntToStr(unsigned int state, char *dst) {
    if (state < 8U) {
        strcpy(dst, D_00417178[state]);
    } else {
        *dst = D_0047E8A8;
    }
}

extern unsigned char D_00779290[];
extern void *scePadGetDmaStr(s32, s32);
s32 scePadSetReqState(s32 port, s32 slot, s8 state) {
    unsigned char *p = D_00779290 + port * 0x70 + slot * 0x1c;
    if (*(s32 *)(p + 0x10) == 0) return 0;
    *((s8 *)p + 0x71) = state;
    return 1;
}
s32 scePadGetReqState(s32 port, s32 slot) {
    unsigned char *p = D_00779290 + port * 0x70 + slot * 0x1c;
    if (*(s32 *)(p + 0x10) == 0) return 0;
    return *((unsigned char *)scePadGetDmaStr(port, slot) + 0x71);
}

extern s32 SFTRN_GetTermFlg(void *, s32);
extern s32 SFBUF_GetTermFlg(void *, s32);
extern s32 SFTRN_SetTermFlg(void *, s32, s32);
s32 sfaoap_ChkTermFlg(void *arg0) {
    s32 result = SFTRN_GetTermFlg(arg0, 7);
    if (result == 1) return result;
    result = SFBUF_GetTermFlg(arg0, *(s32 *)((char *)arg0 + 0x1c8c));
    if (result == 1) return SFTRN_SetTermFlg(arg0, 7, 1);
    return result;
}
