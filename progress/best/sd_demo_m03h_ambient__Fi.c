extern void sd_demo_play(int, struct _AIRCRAFT_W *);
extern void sd_demo_stop(int);
void sd_demo_m03h_ambient(int cut) {
    switch (cut) {
    case 0: sd_demo_play(0x42, 0); break;
    case 1: sd_demo_stop(7); sd_demo_stop(8); sd_demo_stop(0x42); break;
    case 2: sd_demo_play(0x43, 0); break;
    case 3: sd_demo_stop(9); sd_demo_stop(0xA); sd_demo_stop(0x43); break;
    case 4: sd_demo_play(0x44, 0); sd_demo_stop(0x44); break;
    case 5: sd_demo_play(0x45, 0); sd_demo_stop(0x45); break;
    case 6: sd_demo_play(0x46, 0); sd_demo_stop(0x46); break;
    case 7: sd_demo_stop(0xB); sd_demo_stop(0x46); break;
    case 8: sd_demo_play(0x47, 0); break;
    case 9:
        sd_demo_stop(0x47); sd_demo_stop(0xE);
        sd_demo_play(0x46, 0);
        sd_demo_stop(0xB); sd_demo_stop(0x46);
        break;
    case 10: sd_demo_stop(7); sd_demo_stop(9); sd_demo_stop(0xF); break;
    }
}
