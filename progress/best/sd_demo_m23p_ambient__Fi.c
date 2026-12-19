extern void sd_demo_play(int, void *);
extern void sd_demo_stop(int);

void sd_demo_m23p_ambient(int cut) {
    switch (cut) {
    case 0: sd_demo_play(0x64, 0); break;
    case 1: sd_demo_stop(0x64); sd_demo_play(0x65, 0); break;
    case 2: sd_demo_stop(0x65); break;
    case 3: sd_demo_play(0x66, 0); break;
    case 4: sd_demo_stop(0x66); break;
    case 5: break;
    }
}
