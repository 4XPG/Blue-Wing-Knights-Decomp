extern "C" void se_set_reset__Fv(void);
extern "C" s32 D_1E24440[];
extern "C" void sd_mission_init_16__Fv(void) {
    volatile s32 *p;
    s32 i;
    se_set_reset__Fv();
    *(volatile s32*)0x004B340C = 0;
    i = 0;
    p = D_1E24440;
    do {
        i += 8;
        p[0] = -1; p[1] = 0; p[3] = 0; p[2] = 0;
        p[4] = -1; p[5] = 0; p[7] = 0; p[6] = 0;
        p[8] = -1; p[9] = 0; p[11] = 0; p[10] = 0;
        p[12] = -1; p[13] = 0; p[15] = 0; p[14] = 0;
        p[16] = -1; p[17] = 0; p[19] = 0; p[18] = 0;
        p[20] = -1; p[21] = 0; p[23] = 0; p[22] = 0;
        p[24] = -1; p[25] = 0; p[27] = 0; p[26] = 0;
        p[28] = -1; p[29] = 0; p[31] = 0; p[30] = 0;
        p += 32;
    } while (i < 32);
}
