/* identical to ADXSJD_TermSupply (matched), with its names changed by decompdecomp */
void adxsjd_clear(void *arg0) {
    *(s32 *)((char *)arg0 + 0x3C) = -1;
    *(s32 *)((char *)arg0 + 0x38) = 0x7fffffff;
    *(s8 *)((char *)arg0 + 3) = 0;
    *(s32 *)((char *)arg0 + 0x98) = 0;
    *(s32 *)((char *)arg0 + 0x2C) = 0;
    *(s32 *)((char *)arg0 + 0x30) = 0;
    *(s32 *)((char *)arg0 + 0x34) = 0;
    *(s32 *)((char *)arg0 + 0x44) = 0;
    *(s32 *)((char *)arg0 + 0x40) = 0;
}
extern int ADXB_SetAhxInSj(int);
extern int ADXB_SetAc3InSj(int, int);
int ADXSJD_SetInSj(void *arg0, int arg1) {
    *(int *)((char *)arg0 + 8) = arg1;
    ADXB_SetAhxInSj(*(int *)((char *)arg0 + 4));
    return ADXB_SetAc3InSj(*(int *)((char *)arg0 + 4), arg1);
}
extern int ADXB_SetAhxDecSmpl(int);
extern int ADXB_SetAc3DecSmpl(int, int);
int ADXSJD_SetMaxDecSmpl(void *arg0, int arg1) {
    *(int *)((char *)arg0 + 0x38) = arg1;
    ADXB_SetAhxDecSmpl(*(int *)((char *)arg0 + 4));
    return ADXB_SetAc3DecSmpl(*(int *)((char *)arg0 + 4), arg1);
}
extern int ADXB_GetTotalNumSmpl(int);
int ADXSJD_GetTotalNumSmpl(void *arg0) {
    return ADXB_GetTotalNumSmpl(*(int *)((char *)arg0 + 4));
}
