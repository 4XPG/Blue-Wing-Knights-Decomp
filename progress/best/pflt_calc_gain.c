extern s32 D_00429788[4];
extern s64 D_004841A0[2];
extern s64 D_004841A8[2];
extern s64 litodp(s32);
extern s64 dpdiv(s64, s64);

void pflt_calc_gain(void *arg0) {
    s32 n = *(s32 *)((s8 *)arg0 + 0x78);
    s32 x = (n - 1) / 7 + 1;
    s32 m = D_00429788[0];
    m = (x < m) ? x : m;
    m = (m < 1) ? 1 : m;
    *(s16 *)((s8 *)arg0 + 0x7C) = (s16)m;
    s64 val;
    if (n == 0) val = D_004841A0[0];
    else val = dpdiv(D_004841A8[0], litodp(n));
    *(s64 *)((s8 *)arg0 + 0x80) = val;
}
