extern s32 D_0042C788[];
void adxt_time_adjust_trap(void) { D_0042C788[0] += 1; }

extern s32 D_0042C780[4];
extern s32 D_0042C7B4[4];
void ADXT_SetTimeMode(s32 arg0) {
    s32 v;
    switch (arg0) {
    case 1: v = 0x176A; break;
    case 2: v = 0x1388; break;
    default: goto end;
    }
    D_0042C7B4[0] = v;
end:
    D_0042C780[0] = arg0;
}

extern void ADXERR_CallErrFunc1(void *);
extern s32 D_004842F0[4];
s8 ADXT_GetStat(void *arg0) {
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1(&D_004842F0[0]);
        return -1;
    }
    return *(s8 *)((char *)arg0 + 1);
}

extern void ADXSJD_Stop(s32);
extern void ADXSTM_ReleaseFileNw(s32);
extern void ADXT_StopWithoutLsc(void *);
extern void LSC_Stop(s32);
extern void (*D_0042C7C4[4])(void *);
extern s32 D_004842C8[4];
void ADXT_Stop(void *arg0) {
    s32 h;
    void **p;
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1(&D_004842C8[0]);
        return;
    }
    if (D_0042C7C4[0] != NULL) {
        ADXSJD_Stop(*(s32 *)((char *)arg0 + 4));
        D_0042C7C4[0](arg0);
    }
    h = *(s32 *)((char *)arg0 + 8);
    if (h != 0) ADXSTM_ReleaseFileNw(h);
    if (*(s8 *)((char *)arg0 + 2) == 4) {
        LSC_Stop(*(s32 *)((char *)arg0 + 0x94));
        p = *(void ***)((char *)arg0 + 0x14);
        if (p != NULL) {
            ((void (**)(void **))((char *)*p + 0x14))[0](p);
        }
    }
    ADXT_StopWithoutLsc(arg0);
}
