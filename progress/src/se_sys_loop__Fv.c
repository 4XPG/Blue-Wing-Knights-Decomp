extern "C" void se_unit_stop__FP8_se_unit(void *);
extern "C" void se_unit_reset__FP8_se_unit(void *);
extern "C" int se_unit_is_play__FP8_se_unit(void *);
extern char D_1E25F00[];

extern "C" int se_sys_loop__Fv(void) {
    return 0;
}

extern "C" int se_sys_reset__Fv(void) {
    char *p = D_1E25F00;
    s32 i;
    for (i = 0; i < 0x27; i++, p += 0x3C) {
        se_unit_stop__FP8_se_unit(p);
    }
    p = D_1E25F00;
    for (i = 0; i < 0x27; i++, p += 0x3C) {
        se_unit_reset__FP8_se_unit(p);
    }
    return 0;
}

extern "C" int se_sys_all_off__Fv(void) {
    char *p = D_1E25F00;
    s32 i;
    for (i = 0; i < 0x27; i++, p += 0x3C) {
        se_unit_stop__FP8_se_unit(p);
    }
    return 0;
}

extern "C" int se_sys_play_chk__Fv(void) {
    char *p = D_1E25F00;
    s32 i;
    s32 check = 0;
    for (i = 0; i < 0x27; i++, p += 0x3C) {
        if (se_unit_is_play__FP8_se_unit(p)) {
            check++;
        }
    }
    return check;
}
