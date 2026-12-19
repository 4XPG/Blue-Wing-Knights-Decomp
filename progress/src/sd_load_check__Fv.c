extern int D_0048C6C0[];
extern "C" int sd_get_mission_vpk__Fi(int mission_n) {
    return D_0048C6C0[mission_n];
}

extern struct _se_list D_004524E0[];
extern "C" struct _se_list *sd_get_se_list_ptr__Fi(int no) {
    return &D_004524E0[no];
}

extern unsigned int D_01E2ABE4[][2];
extern "C" unsigned int sd_get_spu_pitch__Fi(int index) {
    return D_01E2ABE4[index][0];
}

u32 D_004B3494;
extern "C" int sd_load_check__Fv(void) {
    return D_004B3494 != 0;
}
