void SFMPVF_EndDrawFrm(s32 *arg0) {
    if (arg0 == 0) return;
    if (*arg0 == 4)
        *arg0 = 3;
    else
        *arg0 = 0;
}

void SFMPVF_EndRefFrm(s32 *arg0) {
    if (arg0 == 0) return;
    if (*arg0 == 4)
        *arg0 = 2;
    else
        *arg0 = 0;
}
