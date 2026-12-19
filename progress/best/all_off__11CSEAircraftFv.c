#ifdef __cplusplus
extern "C" {
#endif
void loop_off__11CSEAircraftFv(void);
void se_unit_stop__FP8_se_unit(void *);
int all_off__11CSEAircraftFv(struct CSEAircraft *this_) {
    int i;
    void *u = this_;
    loop_off__11CSEAircraftFv();
    for (i = 0; i < 0x20; i++, u = (void *)((u8 *)u + 0x3C)) {
        se_unit_stop__FP8_se_unit(u);
    }
    return 0;
}
#ifdef __cplusplus
}
#endif
