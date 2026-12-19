extern s32 sftst_CalcMovAve(void *);
void sftst_UpdateMovAve(void *arg0, s32 x) {
    s32 *idxp = (s32 *)((char *)arg0 + 0x14);
    s32 count = *(s32 *)((char *)arg0 + 0x10);
    s32 idx = *idxp;
    s32 rem = idx % count;
    *(s32 *)((char *)arg0 + 0x18 + rem * 4) = x;
    *idxp = idx + 1;
    s32 avg = sftst_CalcMovAve(arg0);
    *(s32 *)((char *)arg0 + 0x1A4) = avg;
    *(s32 *)((char *)arg0 + 0x1A8) = avg;
}

extern int SFTRN_GetTermFlg(int);
extern int SFBUF_GetTermFlg(void *, int);
extern int sfuo_IsTerm(void *);
extern void SFTRN_SetTermFlg(void *, int, int);
void sfuo_ChkTermFlg(void *arg0) {
    if (SFTRN_GetTermFlg(8) != 1) return;
    if (SFBUF_GetTermFlg(arg0, *(s32 *)((char *)arg0 + 0x1CD0)) != 1) return;
    if (sfuo_IsTerm(arg0) == 0) return;
    SFTRN_SetTermFlg(arg0, 8, 1);
}

extern void sfuo_InitInf(int, int);
int SFUO_Create(s32 arg0) {
    s32 *p = (s32 *)((char *)arg0 + 0x1CC0);
    s32 v = arg0 + 0x2A38;
    p[2] = v;
    sfuo_InitInf(v, p[4]);
    return 0;
}
