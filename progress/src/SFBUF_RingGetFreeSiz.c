/* identical to SFBUF_RingGetDataSiz (matched), with its names changed by decompdecomp */
extern void SFBUF_RingGetWrite(s32, s32, s32 *);
extern s32 SFSET_GetCond(s32, s32);
extern s32 SFTRN_CallTrtTrif(s32, s32, s32, s32, s32);

s32 SFBUF_RingGetFreeSiz(s32 arg0, s32 arg1) {
    s32 info[8];

    SFBUF_RingGetWrite(arg0, arg1, info);
    return info[1] + info[3];
}

s32 SFCON_IsEndcodeSkip(s32 arg0) {
    return SFSET_GetCond(arg0, 0x31) != 0;
}

s32 SFCON_IsSystemEndcodeSkip(s32 arg0) {
    if (SFSET_GetCond(arg0, 0x31)) {
        return 1;
    }
    if (SFSET_GetCond(arg0, 0x38)) {
        return 1;
    }
    return 0;
}

s32 SFBUF_VfrmAddRead(s32 arg0, s32 arg1, s32 arg2) {
    s8 *p;
    s32 var;

    var = 0;
    p = (s8 *)arg0 + 0x1140 + arg1 * 0x74;
    if (*(s32 *)(p + 4) == 0) {
        var = SFTRN_CallTrtTrif(arg0, *(s32 *)(p + 0x4C), 0xC, arg2, 0);
    }
    *(s32 *)(arg0 + 0x44) = 1;
    return var;
}
