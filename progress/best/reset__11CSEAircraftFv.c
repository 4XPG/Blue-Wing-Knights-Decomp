#ifdef __cplusplus
extern "C" {
#endif
void se_unit_reset__FP8_se_unit(void *);
void all_off__11CSEAircraftFv(struct CSEAircraft *);
int reset__11CSEAircraftFv(struct CSEAircraft *this_) {
    int i;
    void *u = this_;
    for (i = 0; i < 0x20; i++, u = (void *)((u8 *)u + 0x3C)) {
        se_unit_reset__FP8_se_unit(u);
    }
    all_off__11CSEAircraftFv(this_);
    if (*(s32 *)((u8 *)this_ + 0x780) == 1) {
        *(s32 *)((u8 *)this_ + 0x780) = 0;
    }
    return 0;
}

int pause__11CSEAircraftFv(struct CSEAircraft *this_) {
    if (*(s32 *)((u8 *)this_ + 0x780) != 0) {
        return 0;
    }
    *(s32 *)((u8 *)this_ + 0x780) = 1;
    return 0;
}
#ifdef __cplusplus
}
#endif
