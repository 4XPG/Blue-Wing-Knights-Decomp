extern s32 SFSET_GetCond(s32);
extern int ADXT_SetSvrFreq(s32, s32);
int sfadxt_SetSvrFreq(void *arg0) {
    char *p = *(char **)((char *)arg0 + 0x1B74);
    s32 freq = SFSET_GetCond(0x1B);
    if (*(s32 *)(p + 0x44) != freq) {
        *(s32 *)(p + 0x44) = freq;
        return ADXT_SetSvrFreq(*(s32 *)p, freq);
    }
}

extern u32 ADXT_GetStat(void);
s32 sfadxt_IsEndDecinfo(void) { return (ADXT_GetStat() < 2U) == 0; }

extern s32 D_0041BBB0[];
s32 sfadxt_RestoreAdxtHn(void) { return D_0041BBB0[0]; }

extern s32 sfadxt_GetTime(s32, s32);
extern void SFTIM_SetTimeFn(void *, s32);
extern int SFSET_SetCond(s32, s32, s32);
int sfadxt_SetTimeFn(s32 arg0) {
    SFTIM_SetTimeFn((void *)sfadxt_GetTime, 2);
    return SFSET_SetCond(arg0, 0xF, 2);
}
