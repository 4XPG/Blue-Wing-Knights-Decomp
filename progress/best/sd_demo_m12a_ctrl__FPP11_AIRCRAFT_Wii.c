extern void sd_demo_play(int, struct _AIRCRAFT_W *);
extern void sd_call(int, int);

void sd_demo_m12a_ctrl(struct _AIRCRAFT_W **acp, int cut, int frame) {
    switch (cut) {
    case 0: case 1: case 2: case 3: case 4:
    case 5: case 6: case 7: case 8:
        break;
    case 9:
        if (frame == 0xAA) sd_demo_play(0x57, 0);
        if (frame == 0x1EC) sd_demo_play(0x59, 0);
        break;
    case 10:
        if (frame == 0xC8) sd_call(0x80008, 0x28);
        break;
    }
}
