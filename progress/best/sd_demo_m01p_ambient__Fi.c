extern void sd_demo_play(int, struct _AIRCRAFT_W *);
extern void sd_demo_stop(int);
void sd_demo_m01p_ambient(int cut) {
    switch (cut) {
    case 0: sd_demo_play(0x48, 0); break;
    case 1: sd_demo_stop(0x41); break;
    case 2: sd_demo_stop(0); break;
    case 3: sd_demo_stop(2); break;
    case 4: case 5: case 6: break;
    case 7:
        sd_demo_stop(0); sd_demo_stop(1);
        sd_demo_stop(0x49); sd_demo_stop(0x4A);
        break;
    case 8:
        sd_demo_stop(0x4A);
        sd_demo_play(0x4B, 0);
        sd_demo_play(0, 0);
        break;
    case 9: break;
    }
}
