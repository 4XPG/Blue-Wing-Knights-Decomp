extern s32 SFXLIB_Error(s32, s32, void *);
extern char D_00481800[];
s32 sfxcnv_CnvZbitToCft(u32 arg0) {
    s32 r = 1;
    if (arg0 != 0x10) {
        if (arg0 >= 0x11U) {
            r = 2;
            if (arg0 != 0x18) {
                r = 3;
                if (arg0 != 0x20) goto err;
            }
        } else {
err:
            SFXLIB_Error(0, 0, &D_00481800);
            r = 0;
        }
    }
    return r;
}
