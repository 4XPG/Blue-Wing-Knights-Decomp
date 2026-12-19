typedef unsigned int u32;
typedef signed long long s64;
extern s64 litodp(int);
extern s64 dpmul(s64, s64);
extern s64 dpdiv(s64, s64);
extern s64 dpadd(s64, s64);
extern s64 floor(s64);
extern int dptoli(s64);
int UTY_MulDivRound(int a, int b, int c) {
    int result;
    if (c == 0) {
        result = ((a ^ b) >= 0) ? 0x7fffffff : (int)0x80000000;
    } else {
        s64 x = litodp(a);
        s64 y = litodp(b);
        s64 z = dpmul(x, y);
        s64 w = litodp(c);
        s64 q = dpdiv(z, w);
        s64 r = dpadd(q, (s64)0x3FE0000000000000ULL);
        result = dptoli(floor(r));
    }
    return result;
}
