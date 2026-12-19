extern "C" void se_unit_stop__FP8_se_unit(struct _se_unit *);

extern "C" void *__ct__8CSEFieldFv(struct CSEField *this_) {
    this_->fade_flag = 0;
    this_->pause_flag = 0;
    this_->exp_count = 0;
    return this_;
}

extern "C" int all_off__8CSEFieldFv(struct CSEField *this_) {
    s32 i;
    char *u = (char *)this_;
    for (i = 0; i < 0x16; i++) {
        if (this_->pause_flag != 1) {
            se_unit_stop__FP8_se_unit((struct _se_unit *)u);
        }
        u += 0x3C;
    }
    return 0;
}
