extern volatile s32 D_0041BC18[16];

void SFXA_Destroy(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 0;
        D_0041BC18[0] -= 1;
    }
}

void sfxalp_InitHn(s32 *arg0) {
    s32 *p;

    p = arg0 + 2;
    p[1] = 0x1F;
    p[2] = 100;
    p[0] = 0;
    arg0[1] = 1;
}
