extern int SFSET_GetCond(void *, int);
extern int sfadxt_InitInf(void *, void *);
extern void *sfadxt_CreateEx(void *);
extern int SJRBF_Create(int, int, int);
extern int SFLIB_SetErr(void *p, ...);
extern void ADXT_StartSj(void *, int, void *, void *, void *, int, void *, void *);
extern void sfadxt_WaitStart(void *, int);
extern void sfadxt_SetTimeFn(void *);
extern void SFADXT_GetOutPan(void);
extern void SFADXT_GetOutVol(void);
extern void SFADXT_SetOutPan(void);
extern void SFADXT_SetOutVol(void);
extern void SFADXT_SetSpeed(void);
#define FP(f) ((void *)&(f))

int SFADXT_Create(void *arg0) {
    void *base = arg0;
    int temp_2, var_2;
    void *temp_17 = (char *)base + 0x2978;
    void *temp_19 = (char *)base + 0x2970;
    void *temp_2_2, *temp_8;
    var_2 = SFSET_GetCond(base, 6);
    if (var_2 != 0) {
        *(void **)((char *)base + 0x1B74) = temp_19;
        var_2 = sfadxt_InitInf(base, temp_19);
        if (var_2 == 0) {
            temp_2_2 = sfadxt_CreateEx(temp_17);
            if (temp_2_2 == 0) {
                return SFLIB_SetErr(base, 0xFF000C04);
            } else {
                temp_2 = SJRBF_Create(*(int *)((char *)temp_17 + 8), *(int *)((char *)base + 0x2978), *(int *)((char *)temp_17 + 4));
                temp_8 = (char *)base + 0x2A1C;
                if (temp_2 == 0) {
                    return SFLIB_SetErr(base, 0xFF000C05, FP(SFADXT_GetOutVol), FP(SFADXT_SetSpeed), temp_8, temp_2, FP(SFADXT_SetOutPan), FP(SFADXT_SetOutVol));
                } else {
                    *(int *)((char *)temp_19 + 4) = temp_2;
                    *(void **)((char *)base + 0x2970) = temp_2_2;
                    *(void **)((char *)temp_8 + 4) = FP(SFADXT_SetOutPan);
                    *(int *)((char *)base + 0x2A1C) = *(int *)((char *)temp_2_2 + 0xC);
                    *(void **)((char *)base + 0x1C84) = temp_8;
                    *(void **)((char *)temp_8 + 0xC) = FP(SFADXT_SetOutVol);
                    *(void **)((char *)temp_8 + 0x10) = FP(SFADXT_GetOutVol);
                    *(void **)((char *)temp_8 + 0x14) = FP(SFADXT_SetSpeed);
                    *(void **)((char *)temp_8 + 8) = FP(SFADXT_GetOutPan);
                    ADXT_StartSj(temp_2_2, temp_2, FP(SFADXT_GetOutVol), FP(SFADXT_SetSpeed), temp_8, temp_2, FP(SFADXT_SetOutPan), FP(SFADXT_SetOutVol));
                    sfadxt_WaitStart(base, 1);
                    sfadxt_SetTimeFn(base);
                    var_2 = 0;
                    return var_2;
                }
            }
        }
    }
    return var_2;
}
