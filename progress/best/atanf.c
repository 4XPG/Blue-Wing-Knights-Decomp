extern f32 D_0047E6A8[16];
extern f32 D_0047E6B8[16];
extern f32 D_0047E6C8[16];
extern f32 D_0047E6B4[4];
extern f32 D_0047E6C4[4];
extern f32 fabsf(f32);
f32 atanf(f32 x) {
    f32 w, s1, s2, z;
    s32 hx, ix, id;
    union { f32 value; s32 word; } gf_u, hu;
    gf_u.value = x;
    hx = gf_u.word;
    hu.word = 0x7149F2C9;
    ix = hx & 0x7fffffff;
    if (ix > 0x507fffff) {
        if (hx > 0) return D_0047E6B4[0] + D_0047E6C4[0];
        return -D_0047E6B4[0] - D_0047E6C4[0];
    }
    if (ix < 0x3ee00000) {
        if (ix < 0x31000000) {
            if (x + hu.value > 1.0f) return x;
        }
        id = -1;
    } else {
        x = fabsf(x);
        if (ix < 0x3f980000) {
            if (ix < 0x3f300000) {
                id = 0;
                x = (2.0f * x - 1.0f) / (2.0f + x);
            } else {
                id = 1;
                x = (x - 1.0f) / (x + 1.0f);
            }
        } else {
            if (ix < 0x401c0000) {
                id = 2;
                x = (x - 1.5f) / (1.0f + 1.5f * x);
            } else {
                id = 3;
                x = -1.0f / x;
            }
        }
    }
    z = x * x;
    w = z * z;
    s1 = z * (D_0047E6C8[0] + w * (D_0047E6C8[2] + w * (D_0047E6C8[4] + w * (D_0047E6C8[6] + w * (D_0047E6C8[8] + w * D_0047E6C8[10])))));
    s2 = w * (D_0047E6C8[1] + w * (D_0047E6C8[3] + w * (D_0047E6C8[5] + w * (D_0047E6C8[7] + w * D_0047E6C8[9]))));
    if (id < 0) return x - x * (s1 + s2);
    z = D_0047E6A8[id] - ((x * (s1 + s2) - D_0047E6B8[id]) - x);
    return (hx < 0) ? -z : z;
}
