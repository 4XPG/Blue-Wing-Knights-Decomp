extern int D_0048C6C0[];
extern "C" int sd_get_mission_vpk__Fi(int mission_n) {
    return D_0048C6C0[mission_n];
}

extern int sd_load_step__Fv();
extern "C" int sd_load_main__Fv(void) {
    sd_load_step__Fv();
    return 0;
}

extern struct _se_list D_004524E0[];
extern "C" struct _se_list *sd_get_se_list_ptr__Fi(int no) {
    return &D_004524E0[no];
}

extern unsigned int D_01E2ABE4[];
extern "C" unsigned int sd_get_spu_pitch__Fi(int index) {
    return D_01E2ABE4[index];
}
