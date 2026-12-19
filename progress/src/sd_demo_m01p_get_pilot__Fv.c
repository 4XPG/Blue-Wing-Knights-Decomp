extern int D_0048DAE0[];
int *sd_demo_m01p_get_pilot(void) { return D_0048DAE0; }

extern void se_unit_set(struct _se_unit *, s32);
extern void pl2_set_mute_dist(struct _pl2_work *, f32);
void se_set_demo_m01p(struct _se_unit *se) {
    se_unit_set(&se[0], 0x6D);
    se_unit_set(&se[1], 0x6E);
    se_unit_set(&se[2], 0x6B);
    se_unit_set(&se[65], 0x70);
    pl2_set_mute_dist(se[65].pl2p, 125.0f);
    se_unit_set(&se[72], 0x68);
    se_unit_set(&se[73], 0x69);
    se_unit_set(&se[74], 0x6A);
    se_unit_set(&se[75], 0x6F);
}
