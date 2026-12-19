typedef union {
    f32 value;
    s32 word;
} ieee_float_shape_type;

#define GET_FLOAT_WORD(i,d) do { ieee_float_shape_type gf_u; gf_u.value = (d); (i) = gf_u.word; } while (0)
#define SET_FLOAT_WORD(d,i) do { ieee_float_shape_type sf_u; sf_u.word = (i); (d) = sf_u.value; } while (0)

f32 fabsf(f32 x) {
    s32 ix;
    GET_FLOAT_WORD(ix, x);
    SET_FLOAT_WORD(x, ix & 0x7fffffff);
    return x;
}

f32 __kernel_tanf(f32 x, f32 y, s32 iy);
s32 __ieee754_rem_pio2f(f32 x, f32 *y);

f32 tanf(f32 x) {
    f32 y[2], z = 0.0f;
    s32 n, ix;

    GET_FLOAT_WORD(ix, x);
    ix &= 0x7fffffff;
    if (ix <= 0x3f490fda) return __kernel_tanf(x, z, 1);
    n = __ieee754_rem_pio2f(x, y);
    return __kernel_tanf(y[0], y[1], 1 - ((n & 1) << 1));
}

extern s32 D_0041715C;
s32 DeleteSema(s32);

s32 sceMcEnd(void) {
    if (D_0041715C >= 0) {
        DeleteSema(D_0041715C);
        D_0041715C = -1;
    }
    return 1;
}

extern s32 D_0041715C;
extern u32 D_00417158;
extern u32 D_777C40;
struct S779200 { char pad[0x3C]; s32 f3C; };
extern struct S779200 D_779200;

void *_lmcGetClientPtr(void **arg0, void **arg1) {
    *arg0 = &D_779200;
    *arg1 = &D_00417158;
    D_779200.f3C = D_0041715C;
    return &D_777C40;
}
