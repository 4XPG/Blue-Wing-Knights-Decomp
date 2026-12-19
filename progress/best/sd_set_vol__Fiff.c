
extern f32 D_1E2A880[];
extern "C" int sd_set_pitch_rate__Fif(int vno, float rate) {
    if (vno < 0 || vno >= 0x31) return -1;
    D_1E2A880[vno] = rate;
    return 0;
}

extern f32 D_1E2A940[];
extern f32 D_1E2AA00[];
extern "C" int sd_set_vol__Fiff(int vno, float l, float r) {
    D_1E2A940[vno] = l;
    D_1E2AA00[vno] = r;
    return 0;
}

extern s16 D_1E2AAC0[];
extern "C" int sd_set_pitch__Fii(int vno, int pitch) {
    if (vno < 0 || vno >= 0x31) return -1;
    f32 f = (f32)pitch * D_1E2A880[vno];
    s16 v = (s16)f;
    D_1E2AAC0[vno] = v;
    return 0;
}

extern s32 D_1E2AB20[];
extern "C" s16 sd_get_spu_pitch__Fi(int);
extern "C" int sd_set_idx__Fii(int vno, int index) {
    if (vno < 0 || vno >= 0x31) return -1;
    D_1E2AB20[vno] = index;
    D_1E2AAC0[vno] = sd_get_spu_pitch__Fi(index);
    return 0;
}
