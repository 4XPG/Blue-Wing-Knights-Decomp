extern "C" {

extern void *m_GetMissileWPtr__Fi(int);
extern void sd_watch_func__FPvP14_sd_watch_workii(void *, struct _sd_watch_work *, int, int);

void sd_watch_missile__Fv(void) {
    struct _sd_watch_work missile;
    void *mwp;
    int i;

    missile.clip = 400.0f;
    missile.num = 2;
    missile.start_label = 0x100003;
    missile.ctrl_label = 0x100018;
    missile.stop_label = 0x100004;
    sd_watch_func__FPvP14_sd_watch_workii(0, &missile, 2, 0);
    for (i = 4; i < 0x14; i++) {
        mwp = m_GetMissileWPtr__Fi(i);
        if (*(signed char *)mwp && *((signed char *)mwp + 1)) {
            sd_watch_func__FPvP14_sd_watch_workii(mwp, &missile, 2, 1);
        }
    }
    sd_watch_func__FPvP14_sd_watch_workii(0, &missile, 2, 2);
}

}
