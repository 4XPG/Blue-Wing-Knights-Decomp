extern "C" void sd_demo_play__FiP11_AIRCRAFT_W(int, struct _AIRCRAFT_W *);
extern "C" void sd_demo_m35a_ctrl__FPP11_AIRCRAFT_Wii(struct _AIRCRAFT_W **acp, int cut) {
    volatile int done = 0;
    switch (cut) {
    case 0: sd_demo_play__FiP11_AIRCRAFT_W(6, *acp); done=1; break;
    case 1: sd_demo_play__FiP11_AIRCRAFT_W(6, *acp); done=2; break;
    case 2: sd_demo_play__FiP11_AIRCRAFT_W(6, *acp); done=3; break;
    case 3: sd_demo_play__FiP11_AIRCRAFT_W(6, *acp); sd_demo_play__FiP11_AIRCRAFT_W(62, *acp); done=4; break;
    case 4: sd_demo_play__FiP11_AIRCRAFT_W(62, *acp); done=5; break;
    case 5: sd_demo_play__FiP11_AIRCRAFT_W(6, *acp); done=6; break;
    case 6: sd_demo_play__FiP11_AIRCRAFT_W(6, *acp); done=7; break;
    case 7: sd_demo_play__FiP11_AIRCRAFT_W(6, *acp); done=8; break;
    case 8: sd_demo_play__FiP11_AIRCRAFT_W(6, *acp); done=9; break;
    case 9: sd_demo_play__FiP11_AIRCRAFT_W(6, *acp); done=10; break;
    case 10: sd_demo_play__FiP11_AIRCRAFT_W(6, *acp); done=11; break;
    default: break;
    }
    (void)done;
}
