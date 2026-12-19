extern int D_004849A8[16];
extern void ADXERR_CallErrFunc1(int *);
extern void adxt_stat_playing(void);
extern void adxt_stat_decinfo(void);
extern void adxt_stat_prep(void);
extern void adxt_stat_decend(void);
extern void adxt_stat_playend(void);
extern void ADXT_ExecRdCompChk(void *);
extern void ADXT_ExecRdErrChk(void *);

void ADXT_ExecHndl(void *arg0) {
    s8 stat;
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1(D_004849A8);
        return;
    }
    stat = *(s8 *)((char *)arg0 + 1);
    if (stat == 3) adxt_stat_playing();
    else if (stat == 1) adxt_stat_decinfo();
    else if (stat == 2) adxt_stat_prep();
    else if (stat == 4) adxt_stat_decend();
    else if (stat == 5) adxt_stat_playend();
    ADXT_ExecRdCompChk(arg0);
    ADXT_ExecRdErrChk(arg0);
    return;
}
