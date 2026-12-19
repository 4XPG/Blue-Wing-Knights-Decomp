extern "C" {
void se_unit_loop__FP8_se_uniti(struct _se_unit *, int);
void aircraft_volchg__11CSEAircraftFv(struct CSEAircraft *);
void near_earth_ctrl__11CSEAircraftFv(struct CSEAircraft *);
int nGameMainGetStep__Fv(void);

int pause_end__11CSEAircraftFv(struct CSEAircraft *this_) {
    if (this_->pause_flag == 1) {
        this_->pause_flag = 0;
    }
    return 0;
}

int loop__11CSEAircraftFv(struct CSEAircraft *this_) {
    int i;
    struct _se_unit *p;
    if (this_->pause_flag == 1) return 0;
    p = this_->se;
    for (i = 0; i < 0x20; i++) {
        if (i == 0xA) se_unit_loop__FP8_se_uniti(p, 1);
        se_unit_loop__FP8_se_uniti(p, 0);
        p++;
    }
    aircraft_volchg__11CSEAircraftFv(this_);
    if (nGameMainGetStep__Fv() == 0) near_earth_ctrl__11CSEAircraftFv(this_);
    return 0;
}
}
