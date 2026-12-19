extern int MWSFD_IsEnableHndl(void *);
extern void MWSFSVM_Error(void *);
extern int MWSFSFX_GetSfxHn(void *);
extern int SFX_GetOutZscale(int);
extern char D_00480518[];
int mwPlyFxGetOutZscale(void *arg0) {
    if (!MWSFD_IsEnableHndl(arg0)) {
        MWSFSVM_Error(D_00480518);
        return 0;
    }
    return SFX_GetOutZscale(MWSFSFX_GetSfxHn(arg0));
}

s8 *convAsciiToDigit(s8 *arg0, s32 *arg1) {
    s32 temp;
    s32 value = 0;
    s8 c = *arg0;
    if (c != '.' && c != ' ' && c != 0 && (u32)(c - '0') < 10U) {
        do {
            arg0++;
            temp = value * 10 + c;
            c = *arg0;
            value = temp - '0';
        } while (c != '.' && c != ' ' && c != 0 && (u32)(c - '0') < 10U);
    }
    *arg1 = value;
    return arg0;
}

extern s32 isEffectiveVer(void *);
s32 SFH_AnlyNumElemTot(void *arg0, s32 *arg1) {
    u8 *p = *(u8 **)((char *)arg0 + 4) + 0xB0;
    if (!isEffectiveVer(arg0)) return 0;
    *arg1 = p[0];
    return 1;
}
s32 SFH_AnlyNumElemAud(void *arg0, s32 *arg1) {
    u8 *p = *(u8 **)((char *)arg0 + 4) + 0xB0;
    if (!isEffectiveVer(arg0)) return 0;
    *arg1 = p[1];
    return 1;
}
