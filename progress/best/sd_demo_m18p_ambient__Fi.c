extern void sd_demo_play(int, struct _AIRCRAFT_W *);

void sd_demo_m18p_ambient(int cut)
{
    if ((unsigned)cut >= 11)
        return;
    switch (cut) {
    case 0: sd_demo_play(0x5D, 0); break;
    case 1:
    case 2:
    case 3:
    case 4: break;
    case 5: sd_demo_play(0x5E, 0); break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10: break;
    }
}
