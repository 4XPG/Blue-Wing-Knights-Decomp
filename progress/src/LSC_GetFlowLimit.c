extern s8 D_00431528[][0x38];
extern s32 LSC_CallErrFunc(s32 *);
extern s32 D_004865C8[4];
extern s32 D_00486660[16];
extern s32 D_00486638[4];

void *mfci_alloc(void) {
    s8 *res;
    s32 i;
    res = 0;
    if (D_00431528[0][0] == 0) {
        res = D_00431528[0];
    } else {
        i = 0;
        while (++i < 0x28) {
            if (D_00431528[i][0] == 0) {
                res = D_00431528[i];
                break;
            }
        }
    }
    return res;
}

s32 LSC_GetFlowLimit(void *arg0) {
    if (arg0 == NULL) {
        LSC_CallErrFunc(&D_004865C8[0]);
        return -1;
    }
    return *(s32 *)((char *)arg0 + 0x14);
}

void LSC_SetFlowLimit(void *arg0, s32 arg1) {
    if (arg0 == NULL) {
        LSC_CallErrFunc(&D_004865C8[0]);
        return;
    }
    if (arg1 < 0 || D_00486660[6] < arg1) {
        LSC_CallErrFunc(&D_00486660[0]);
        return;
    }
    *(s32 *)((char *)arg0 + 0x14) = arg1;
}

s32 LSC_GetStmRdSct(void *arg0, s32 arg1) {
    s32 *p;
    s32 i;
    if (arg0 == NULL) {
        LSC_CallErrFunc(&D_004865C8[0]);
        return 0;
    }
    p = (s32 *)((char *)arg0 + 0x38);
    i = 0;
    if (*p != arg1) {
        i = 1;
        do {
            p = (s32 *)((char *)p + 0x20);
            if (*p == arg1) break;
            i++;
        } while (i < 0x10);
    }
    if (i != 0x10) return *(s32 *)((char *)arg0 + (i << 5) + 0x54);
    LSC_CallErrFunc(&D_00486638[0]);
    return 0;
}
