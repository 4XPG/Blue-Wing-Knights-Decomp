extern s32 sftim_IsTimeIncre(void *);
extern s32 sftim_IsVbinStIncre(void *, void *);
void sftim_CntupHnVbIn(void *arg0) {
    s8 *p = (s8 *)arg0 + 0xCC0;
    if (sftim_IsTimeIncre(arg0)) *(s32 *)(p + 0x264) += *(s32 *)(p + 0x268);
    if (sftim_IsVbinStIncre(arg0, p)) *(s32 *)(p + 0x288) += *(s32 *)(p + 0x268);
}

extern void sftim_CntupHnVbIn(void *);
extern s32 SFSET_GetCond(void *, s32);
extern void sftim_UpdateTime(void *);
void sftim_HnVbIn(void *arg0) {
    sftim_CntupHnVbIn(arg0);
    if (SFSET_GetCond(arg0, 0x47) != 1) return;
    sftim_UpdateTime(arg0);
}
