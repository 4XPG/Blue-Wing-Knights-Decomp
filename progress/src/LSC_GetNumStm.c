extern s32 LSC_CallErrFunc(s32 *);
extern s32 D_004865C8[4];

s8 LSC_GetStat(void *arg0) {
    if (arg0 == NULL) {
        LSC_CallErrFunc(&D_004865C8[0]);
        return -1;
    }
    return *(s8 *)((char *)arg0 + 1);
}

s32 LSC_GetNumStm(void *arg0) {
    if (arg0 == NULL) {
        LSC_CallErrFunc(&D_004865C8[0]);
        return -1;
    }
    return *(s32 *)((char *)arg0 + 0x24);
}
