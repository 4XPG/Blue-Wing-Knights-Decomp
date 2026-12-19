extern void ADXCRS_Lock(void);
extern s32 ADXCRS_Unlock(void);
extern void ADXRNA_SetTransSw(s32 a, s32 b);
extern void ADXRNA_SetPlaySw(s32 a, s32 b);
extern void ADXSJD_Stop(void *a);
extern void ADXSTM_Stop(s32 a);
extern s32 ADXSTM_Seek(void *a, s32 b);
extern void ADXSTM_Start(s32 a);
extern void adxt_start_sj(void *a, void *b);

s32 adxt_RcvrReplay(void *arg0) {
    char *p = (char *)arg0;
    s32 i;
    void **pp;
    void *a;
    ADXCRS_Lock();
    ADXRNA_SetTransSw(*(s32 *)(p + 0xC), 0);
    ADXRNA_SetPlaySw(*(s32 *)(p + 0xC), 0);
    ADXSJD_Stop(*(void **)(p + 4));
    ADXCRS_Unlock();
    if (*(s32 *)(p + 8) != 0) {
        ADXSTM_Stop(*(s32 *)(p + 8));
        a = *(void **)(p + 0x14);
        ((void (*)(void *))(*(void ***)a)[5])(a);
    }
    i = 0;
    ADXCRS_Lock();
    if (*(s8 *)(p + 3) > 0) {
        pp = (void **)(p + 0x18);
        for (i = 0; i < *(s8 *)(p + 3); i++) {
            a = *pp;
            pp++;
            ((void (*)(void *))(*(void ***)a)[5])(a);
        }
    }
    a = *(void **)(p + 8);
    if (a != (void *)0) {
        ADXSTM_Seek(arg0, 0);
        ADXSTM_Start(*(s32 *)(p + 8));
    }
    adxt_start_sj(arg0, *(void **)(p + 0x14));
    return ADXCRS_Unlock();
}
