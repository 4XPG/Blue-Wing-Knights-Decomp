void iirflt_set_delay(void *arg0, s16 arg1, s16 arg2) {
    *(s16 *)((s8 *)arg0 + 0xA) = arg2;
    *(s16 *)((s8 *)arg0 + 8) = arg1;
}

extern int memset(void *, int, unsigned int);
int pflt_destroy(void *arg0) {
    if (arg0) {
        *(s8 *)arg0 = 0;
        return memset(arg0, 0, 0x90);
    }
}

extern void ADX_GetCoefficient(s16, s32, void *, s16 *);
extern void pflt_set_coef(void *, s16, s16);
extern void iirflt_set_coef(void *, s16, s16);
void pflt_calc_coef(void *arg0, s16 arg1, s32 arg2) {
    s16 coef[2];
    ADX_GetCoefficient(arg1, arg2, &coef[0], &coef[1]);
    pflt_set_coef(arg0, coef[0], coef[1]);
    iirflt_set_coef(*(void **)((s8 *)arg0 + 0x88), coef[0], coef[1]);
}
