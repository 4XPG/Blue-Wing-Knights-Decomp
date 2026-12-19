extern "C" {
extern void SFTIM_GetTime(s32 *, s32 *);
extern s32 UTY_CmpTime(s32, s32, s32, s32);
extern s32 SFTIM_IsStagnant(void *, void *);
extern s32 sfply_IsEtime(void *);
extern s32 sfply_IsEtrg(void *);
extern s32 sfply_IsStagnant(void *);
extern s32 sfply_IsPlayTimeAutoStop(void *);
extern void sfply_Fin(void *);

s32 mwl_convBufFmtFromSFD(u32 arg0) {
    s32 ret;
    switch (arg0) {
    case 1: ret = 1; break;
    case 2: ret = 2; break;
    default: ret = 3; break;
    }
    return ret;
}

void sfply_ChkFin(void *p) {
    if (sfply_IsEtime(p) || sfply_IsEtrg(p) || sfply_IsStagnant(p) || sfply_IsPlayTimeAutoStop(p))
        sfply_Fin(p);
}

s32 sfply_IsEtime(void *arg0) {
    s32 t[2];
    s32 result = 0;
    s32 *p = (s32 *)((char *)arg0 + 0x9A0);
    s32 a = p[0x14];
    s32 b = p[0x15];
    if (a != -4) {
        SFTIM_GetTime(&t[0], &t[1]);
        if (t[0] >= 0)
            result = UTY_CmpTime(t[0], t[1], a, b) == 0;
    }
    return result;
}

s32 sfply_IsStagnant(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x48) != 4) return 0;
    if (*(s32 *)((char *)arg0 + 0x50) == 1) return 0;
    if (*(s32 *)((char *)arg0 + 0x94C + 0x18) == 1) return 0;
    return SFTIM_IsStagnant(arg0, (char *)arg0 + 0x94C) != 0;
}
}
