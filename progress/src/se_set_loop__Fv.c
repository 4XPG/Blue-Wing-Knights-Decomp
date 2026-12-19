extern "C" {
extern s32 se_set_ctrl__Fv();
s32 se_set_loop__Fv(void) {
    se_set_ctrl__Fv();
    return 0;
}

extern s32 D_1E3E2C0[80];
extern s32 D_1E3E2C4[80];
extern f32 D_1E3E2C8[80];
extern void *D_1E3E2CC[80];
extern s8 D_1E3E2D0[80];
s32 se_list_set__FiPvfi(s32 index, void *p, f32 clip, s32 type) {
    s32 i = 0;
    s32 off;
    s8 *q = (s8 *)D_1E3E2C0;
    while (q[0x10] != 0) {
        i++;
        if (i >= 16) return -1;
        q += 0x14;
    }
    off = i * 5;
    D_1E3E2C0[off] = index;
    D_1E3E2D0[off * 4] = 1;
    D_1E3E2C4[off] = type;
    D_1E3E2C8[off] = clip;
    D_1E3E2CC[off] = p;
    return 0;
}
}
