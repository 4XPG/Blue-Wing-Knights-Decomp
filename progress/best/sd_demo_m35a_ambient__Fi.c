extern "C" {
void sd_demo_play__FiP11_AIRCRAFT_W(s32, void *);
void sd_demo_stop__Fi(s32);
void sd_call__Fie(s32, s32);
}
extern "C" void sd_demo_m35a_ambient__Fi(s32 cut)
{
    switch (cut) {
    case 0:
        sd_demo_play__FiP11_AIRCRAFT_W(0x6B, 0);
        break;
    case 1:
    case 2:
        break;
    case 3:
        sd_demo_stop__Fi(0x6B);
        sd_demo_play__FiP11_AIRCRAFT_W(0x6A, 0);
        break;
    case 4:
        sd_demo_stop__Fi(0x3E);
        sd_demo_stop__Fi(0x6A);
        sd_demo_play__FiP11_AIRCRAFT_W(0x6B, 0);
        break;
    case 5:
        sd_demo_stop__Fi(0x6B);
        sd_demo_play__FiP11_AIRCRAFT_W(0x6A, 0);
        break;
    case 6:
        sd_call__Fie(0x80008, 0x28);
        break;
    }
}
