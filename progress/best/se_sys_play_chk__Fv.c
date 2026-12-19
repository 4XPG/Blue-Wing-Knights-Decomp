extern "C" void se_unit_stop__FP8_se_unit(void *);
extern "C" int se_unit_is_play__FP8_se_unit(void *);
extern char D_1E25F00[];

extern "C" int se_sys_all_off__Fv(void) {
    char *p = D_1E25F00;
    s32 i = 0;
    do {
        se_unit_stop__FP8_se_unit(p);
        p += 0x3C;
    } while (++i < 0x27);
    return 0;
}

extern "C" int se_sys_play_chk__Fv(void) {
    char *p = D_1E25F00;
    s32 i = 0;
    s32 check = 0;
    do {
        if (se_unit_is_play__FP8_se_unit(p)) {
            check++;
        }
    } while (++i < 0x27 && (p += 0x3C, 1));
    return check;
}
