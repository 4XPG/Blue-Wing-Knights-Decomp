extern void sd_demo_play(int, struct _AIRCRAFT_W *);
extern void sd_call(int, int);
void sd_demo_m01p_ctrl(struct _AIRCRAFT_W **acp, int cut, int frame) {
    switch (cut) {
    case 0:
        sd_demo_play(0x41, acp[0]);
        sd_demo_play(0, acp[1]);
        break;
    case 1:
        sd_demo_play(0, acp[1]);
        break;
    case 2:
        sd_demo_play(2, acp[3]);
        break;
    case 3: case 4: case 5:
        break;
    case 6:
        sd_demo_play(0, acp[0]);
        sd_demo_play(1, acp[1]);
        if (frame == 0x5A) sd_demo_play(0x49, 0);
        if (frame == 0x6E) sd_demo_play(0x4A, 0);
        break;
    case 7:
        break;
    case 8:
        sd_call(0x80008, 0x28);
        break;
    }
}
