typedef unsigned int u32;
extern void MWSST_SetIfTbl(void *);
extern void MWSST_Create(void *, int, int, int);
extern u32 D_0041A6E0[];
void mwPlyAttachAdx(void *arg0, int arg1, int arg2, int arg3) {
    MWSST_SetIfTbl(D_0041A6E0);
    (*(void (**)(void *))(*(u32 **)arg0 + 7))(arg0);
    MWSST_Create(arg0, arg1, arg2, arg3);
}

void mwsfcre_CalcFrmRes(void *arg0, u32 *arg1, u32 *arg2, s32 *arg3, s32 *arg4) {
    u32 a = *(u32 *)((char *)arg0 + 8);
    u32 b = *(u32 *)((char *)arg0 + 0xC);
    s32 v = (s32)(a + (a >> 31)) >> 1;
    s32 t = v + 0x1F;
    *arg3 = ((s32)((t < 0) ? (v + 0x3E) : t) >> 5) << 5;
    *arg4 = (s32)(b + (b >> 31)) >> 1;
    *arg1 = a;
    *arg2 = b;
}

extern s32 MWSFSVM_Error(void *);
extern char D_0047EDF8[16];
s32 mwsfcre_ConvBufFmtFromMwsfd(s32 x) {
    s32 r;
    switch (x) {
    case 0: r = 2; break;
    case 1: r = 1; break;
    case 2: r = 3; break;
    case 3: r = 3; break;
    default: MWSFSVM_Error(D_0047EDF8); r = 3; break;
    }
    return r;
}

s32 mwsfcre_CalcWorkCtrl(s32 *a, s32 *b) {
    *a = 0x4000;
    *b = 0x700;
    return *a + *b;
}
