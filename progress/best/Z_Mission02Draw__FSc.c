extern "C" void z_M02_POMP_Shadow_Draw__Fv(void);
static inline int z_iszero64(long long x) { return x == 0; }
extern "C" void Z_Mission02Draw__FSc(signed char flag) {
    if (z_iszero64(flag)) z_M02_POMP_Shadow_Draw__Fv();
}
