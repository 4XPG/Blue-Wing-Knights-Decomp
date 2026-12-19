extern s32 ADXT_GetStat(void *);
extern s32 ADXT_GetTime(void *, s32 *, s32 *);
extern s64 UTY_GetTmr(void);
extern s64 UTY_GetTmrUnit(void);
extern s32 SFTST_Calc(void *, s64 *, s64 *, s64 *);
extern s32 D_0041B990[];
void sfadxt_GetTimeTst(void *arg0, void *adxt, s32 *out1, s32 *out2) {
    s64 times[2], units[2], res[2];
    s32 t1, t2;
    D_0041B990[0] = ADXT_GetStat(adxt);
    ADXT_GetTime(adxt, &t1, &t2);
    times[0] = t1;
    times[1] = t2;
    units[0] = UTY_GetTmr();
    units[1] = UTY_GetTmrUnit();
    SFTST_Calc(arg0, times, units, res);
    *out1 = res[0];
    *out2 = res[1];
}

extern s32 MWSFD_IsEnableHndl(void *);
extern s32 mwPlyGetInputSj(void *);
extern int MWSFSVM_Error(void *);
extern s32 D_0047F940[];
extern void MWSFPLY_ReqStartAfs(void *, s32, s32);
void mwPlyStartAfs(void *arg0, s32 arg1, s32 arg2) {
    s32 sj;
    if (!MWSFD_IsEnableHndl(arg0)) {
        MWSFSVM_Error(D_0047F940);
        return;
    }
    sj = mwPlyGetInputSj(arg0);
    ((void (*)(void *, s32))*(void **)(*(char **)arg0 + 0x3C))(arg0, sj);
    MWSFPLY_ReqStartAfs(arg0, arg1, arg2);
    *(s32 *)((char *)arg0 + 0x118) = 1;
}

extern int mwSfdStopDec(void *);
extern void mwPlyLinkStm(void *, s32);
extern int LSC_Stop(s32);
extern int MWSFSVM_Error(void *);
extern s32 D_0047F8B8[];
int mwSfdStop(void *arg0) {
    if (!MWSFD_IsEnableHndl(arg0)) return MWSFSVM_Error(D_0047F8B8);
    mwSfdStopDec(arg0);
    mwPlyLinkStm(arg0, 0);
    *(s32 *)((char *)arg0 + 0x74) = 0;
    return LSC_Stop(*(s32 *)((char *)arg0 + 0x4C));
}
