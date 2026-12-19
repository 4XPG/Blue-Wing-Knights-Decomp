extern s32 SFCON_IsEndcodeSkip(void);
extern s32 SFCON_IsSystemEndcodeSkip(s32);
s32 sfmps_IsEffectiveEndcode(s32 arg0, s32 arg1) {
    if (arg1 != 0x80000) return 0;
    if (SFCON_IsEndcodeSkip()) return 0;
    if (SFCON_IsSystemEndcodeSkip(arg0)) return 0;
    return 1;
}

extern void sfmps_GetStmNum(void *, s32 *);
extern void sfmps_ChkPrepFlg(s32);
extern void sfmps_SetMvInf(s32);
extern void sfmps_AdjustAvPlay(s32);
extern void sfmps_SetMpsHd(s32);
void sfmps_ProcPrep(s32 arg0) {
    s32 tmp[7];
    sfmps_GetStmNum(tmp, &tmp[1]);
    sfmps_ChkPrepFlg(arg0);
    sfmps_SetMvInf(arg0);
    sfmps_AdjustAvPlay(arg0);
    sfmps_SetMpsHd(arg0);
}

extern s32 sfmps_GetPrepDst(void);
extern s32 SFBUF_GetPrepFlg(void *, s32);
extern s32 sfmps_IsPrepEnd(void *, s32);
extern void sfmps_SetPrepDst(void *, s32);
void sfmps_ChkPrepFlg(void *arg0) {
    s32 v;
    if (sfmps_GetPrepDst() == 1) return;
    v = *(s32 *)((char *)arg0 + 0x1AF4);
    if (SFBUF_GetPrepFlg(arg0, v) == 1 && sfmps_IsPrepEnd(arg0, v))
        sfmps_SetPrepDst(arg0, 1);
}

extern s32 SFBUF_GetPrepFlg(void *, s32);
s32 sfmps_GetPrepDst(void *arg0) {
    s32 *p = (s32 *)((char *)arg0 + 0x1AE4);
    s32 a = SFBUF_GetPrepFlg(arg0, p[6]);
    s32 b = SFBUF_GetPrepFlg(arg0, p[5]);
    s32 c = SFBUF_GetPrepFlg(arg0, p[7]);
    return a | b | c;
}
