extern s32 SFMPVF_GetNumFrm(void *);
extern s32 SFMPVF_IsTermDec(void *);
extern void sfmpv_SetTermDst(void *, s32);
extern void SFSET_SetCond(void *, s32, s32);
void sfmpv_ChkTermFlg(void *arg0) {
    s32 n = SFMPVF_GetNumFrm(arg0);
    if (n == -1 || (SFMPVF_IsTermDec(arg0) != 0 && n == 1 && *(s32 *)((char *)arg0 + 0x94C + 0x14) != 0)) {
        sfmpv_SetTermDst(arg0, 1);
        if (*(s32 *)((char *)arg0 + 0x94C) == 0) SFSET_SetCond(arg0, 5, 0);
    }
}

void sfmpv_FixedStartTtu(void *arg0) {
    s32 *p = (s32 *)((char *)arg0 + 0xDA4);
    if (p[8] != 0x7FFFFFFF) p[0] = 1;
}

extern s32 SFMPVF_GetNumFrm2(void *);
extern s32 SFMPVF_GetNumFrm(void *);
s32 sfmpv_IsPrepFrmEnough(void *arg0) {
    s32 a = *(s32 *)((char *)arg0 + 0x9FC);
    s32 b = *(s32 *)((char *)arg0 + 0x2C);
    s32 m = (a == -1) ? b : a;
    if (b < m) m = b;
    return !(SFMPVF_GetNumFrm(arg0) < m);
}

extern s32 SFBUF_GetPrepFlg(void *, s32);
extern void SFBUF_SetPrepFlg(void *, s32, s32);
extern s32 sfmpv_IsPrepEnd(void *);
extern void sfmpv_FixedStartTtu(void *);
void sfmpv_ChkPrepFlg(void *arg0) {
    s32 *p = (s32 *)((char *)arg0 + 0x1B28);
    s32 a = p[5], b = p[4];
    if (SFBUF_GetPrepFlg(arg0, a) != 1 && SFBUF_GetPrepFlg(arg0, b) == 1 && sfmpv_IsPrepEnd(arg0) != 0) {
        SFBUF_SetPrepFlg(arg0, a, 1);
        sfmpv_FixedStartTtu(arg0);
    }
}
