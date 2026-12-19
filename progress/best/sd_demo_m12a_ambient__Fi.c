extern void sd_demo_play(int, void *);
extern void sd_demo_stop(int);

void sd_demo_m12a_ambient(int cut) {
    switch (cut) {
    case 0: sd_demo_play(0x5C, 0); break;
    case 1: case 2: case 3: case 4: case 5:
    case 6: case 7: case 8: case 9: break;
    case 10: sd_demo_stop(0x59); sd_demo_stop(0x57); break;
    }
}
