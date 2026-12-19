extern s32 SFMPVF_GetNumFrm(void *);
extern s32 SFMPVF_IsTermDec(void *);
extern void sfmpv_SetTermDst(void *, s32);
extern void SFSET_SetCond(void *, s32, s32);
void sfmpv_ChkTermFlg(void *arg0) {
    s32 *p = (s32 *)((char *)arg0 + 0x94C);
    s32 n = SFMPVF_GetNumFrm(arg0);
    if (n == -1 || (SFMPVF_IsTermDec(arg0) != 0 && n == 1 && p[5] != 0)) {
        sfmpv_SetTermDst(arg0, 1);
        if (p[0] == 0) SFSET_SetCond(arg0, 5, 0);
        return;
    }
}
