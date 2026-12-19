extern void sftim_CntupHnVbIn(void *);
extern int SFSET_GetCond(void *, s32);
extern int sftim_UpdateTime(void *);
int sftim_HnVbIn(void *arg0) {
    sftim_CntupHnVbIn(arg0);
    if (SFSET_GetCond(arg0, 0x47) == 1) return sftim_UpdateTime(arg0);
}
