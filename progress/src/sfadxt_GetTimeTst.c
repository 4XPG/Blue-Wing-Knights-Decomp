extern s32 ADXT_GetStat(void *);
extern s32 ADXT_GetTime(void *, s32 *, s32 *);
extern s64 UTY_GetTmr(void);
extern s64 UTY_GetTmrUnit(void);
extern void SFTST_Calc(void *, s64 *, s64 *, s64 *);
extern s32 D_0041B990[];
void sfadxt_GetTimeTst(void *arg0, void *adxt, s32 *out1, s32 *out2) {
    s64 times[2], units[2], res[2];
    s32 t1, t2;
    D_0041B990[0] = ADXT_GetStat(adxt);
    ADXT_GetTime(adxt, &t1, &t2);
    times[1] = t2;
    times[0] = t1;
    units[0] = UTY_GetTmr();
    units[1] = UTY_GetTmrUnit();
    SFTST_Calc(arg0, times, units, res);
    *out1 = res[0];
    *out2 = res[1];
}
