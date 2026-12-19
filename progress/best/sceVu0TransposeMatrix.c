extern int sceSifCallRpc(void *, int, int, void *, int, void *, int, int, int);
extern int D_00779240;
extern int D_00779480;
int scePadGetModVersion(void) {
    D_00779480 = 0x12;
    if (sceSifCallRpc(&D_00779240, 1, 0, &D_00779480, 0x80, &D_00779480, 0x80, 0, 0) >= 0)
        return *(int *)((char *)&D_00779480 + 0xC);
    return 0;
}
int scePadSetWarningLevel(int arg0) {
    *(int *)((char *)&D_00779480 + 4) = arg0;
    D_00779480 = 0x14;
    if (sceSifCallRpc(&D_00779240, 1, 0, &D_00779480, 0x80, &D_00779480, 0x80, 0, 0) >= 0)
        return *(int *)((char *)&D_00779480 + 8);
    return 0;
}
typedef unsigned long long v2di __attribute__((vector_size(16)));
void sceVu0TransposeMatrix(v2di *out, const v2di *in) {
    v2di a = in[0];
    v2di b = in[1];
    v2di c = in[2];
    v2di d = in[3];
    out[0] = a;
    out[1] = b;
    out[2] = c;
    out[3] = d;
}
extern void MWSFSVM_Error(const char *);
extern const char D_0047F418[];
s32 mwl_convPtypeToSFD(u32 arg0) {
    s32 ret;
    switch (arg0) {
    case 1: ret = 1; break;
    case 2: ret = 2; break;
    case 3: ret = 3; break;
    case 4: ret = 4; break;
    default: MWSFSVM_Error(D_0047F418); ret = 1; break;
    }
    return ret;
}
