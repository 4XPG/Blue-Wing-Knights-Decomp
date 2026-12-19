typedef struct tagDP { s32 a, b, c; s64 d; } DP;
extern void __pack_d(DP *p);

void __make_dp(s32 a, s32 b, s32 c, s64 d) {
    DP p;
    p.a = a;
    p.b = b;
    p.c = c;
    p.d = d;
    __pack_d(&p);
}
