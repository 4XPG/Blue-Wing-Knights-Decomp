typedef unsigned int u32;
typedef signed long long s64;
extern void mwPlyAttachAdx(void *, int, int, int);
void mwPlyAttachDolbyDigital(void *arg0, int arg1, int arg2) { mwPlyAttachAdx(arg0, arg1, arg2, 1); }
extern void MWSST_SetIfTbl(void *);
extern void MWSST_Create(void *, int, int, int);
extern void MWSST_Destroy(void *);
extern u32 D_0041A6E0[];
void mwPlyAttachAdx(void *arg0, int arg1, int arg2, int arg3) {
    MWSST_SetIfTbl(D_0041A6E0);
    (*(void (**)(void *))(*(u32 **)arg0 + 7))(arg0);
    MWSST_Create(arg0, arg1, arg2, arg3);
}
void mwPlyDetachAdx(void *arg0) { MWSST_Destroy((char *)arg0 + 0x1EC); }
extern s64 litodp(int);
extern s64 dpmul(s64, s64);
extern s64 dpdiv(s64, s64);
extern s64 dpadd(s64, s64);
extern s64 floor(s64);
extern int dptoli(s64);
int UTY_MulDivRound(int a, int b, int c) {
    if (c == 0) return ((a ^ b) < 0) ? (int)0x80000000 : 0x7fffffff;
    s64 x = litodp(a);
    s64 y = litodp(b);
    s64 z = dpmul(x, y);
    s64 w = litodp(c);
    s64 q = dpdiv(z, w);
    s64 r = dpadd(q, (s64)0xFF80000000000000ULL);
    return dptoli(floor(r));
}
