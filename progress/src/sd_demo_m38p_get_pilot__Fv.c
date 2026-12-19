extern int D_0048DFF0[];
int *sd_demo_m38p_get_pilot(void) { return D_0048DFF0; }

extern "C" {
void master_fade_in__Fi(s32);
void sd_demo_play__FiP11_AIRCRAFT_W(s32, void *);
void se_unit_set__FP8_se_uniti(void *, s32);
void pl2_set_mute_dist__FP9_pl2_workf(void *, f32);
void se_unit_set_vol_rate__FP8_se_unitf(void *, f32);
}
extern "C" void sd_demo_m38p_ambient__Fi(s32 cut)
{
    switch (cut) {
    case 0:
        master_fade_in__Fi(0x3C);
        sd_demo_play__FiP11_AIRCRAFT_W(0x6D, 0);
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        break;
    case 7:
        sd_demo_play__FiP11_AIRCRAFT_W(0x6F, 0);
        break;
    case 8:
        break;
    }
}

extern "C" void se_set_demo_m38p__FP8_se_unit(void *se)
{
    se_unit_set__FP8_se_uniti((u8 *)se + 0xEC4, 0x109);
    se_unit_set__FP8_se_uniti((u8 *)se + 0xF00, 0x10A);
    pl2_set_mute_dist__FP9_pl2_workf(*(void **)((u8 *)se + 0xF34), 400.0f);
    se_unit_set__FP8_se_uniti((u8 *)se + 0x1950, 0x10B);
    se_unit_set__FP8_se_uniti((u8 *)se + 0x198C, 0x10C);
    se_unit_set__FP8_se_uniti((u8 *)se + 0x19C8, 0x10D);
    se_unit_set__FP8_se_uniti((u8 *)se + 0x1A04, 0x1D);
    se_unit_set_vol_rate__FP8_se_unitf((u8 *)se + 0x1A04, 0.3f);
}
