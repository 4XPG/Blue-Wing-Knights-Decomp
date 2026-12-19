typedef unsigned int u32;
void mwsfcre_CalcFrmRes(void *arg0, u32 *arg1, u32 *arg2, s32 *arg3, s32 *arg4) {
    u32 a = *(u32 *)((char *)arg0 + 8);
    u32 b = *(u32 *)((char *)arg0 + 0xC);
    s32 v = (s32)(a + (a >> 31)) >> 1;
    s32 t = v + 0x1F;
    if (t < 0) t = v + 0x3E;
    *arg3 = (t >> 5) << 5;
    *arg4 = (s32)(b + (b >> 31)) >> 1;
    *arg1 = a;
    *arg2 = b;
}

extern s32 MWSFSVM_Error(void *);
extern char D_0047EDF8[16];
s32 mwsfcre_ConvBufFmtFromMwsfd(s32 x) {
    s32 r = 1;
    if (x != 1) {
        r = 2;
        if (x != 0 && x != 2) {
            r = 3;
            if (x != 3) {
                MWSFSVM_Error(D_0047EDF8);
                r = 3;
            }
        }
    }
    return r;
}

s32 mwsfcre_CalcWorkCtrl(void *unused, s32 *a, s32 *b) {
    *a = 0x4000;
    *b = 0x700;
    return *a + *b;
}
