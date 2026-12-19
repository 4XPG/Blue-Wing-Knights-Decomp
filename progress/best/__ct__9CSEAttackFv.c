extern "C" int pause__9CSEAttackFv(struct CSEAttack *this_) {
    if (this_->pause_flag != 0) {
        return 0;
    } else {
        this_->pause_flag = 1;
        return 0;
    }
}

extern "C" void *__ct__9CSEAttackFv(struct CSEAttack *this_) {
    this_->lockon_wait = 0x14;
    this_->lockon_program = 0;
    this_->caution_count = 0;
    this_->warning_count = 0;
    this_->fade_flag = 0;
    this_->pause_flag = 0;
    this_->af_2d_flag = 0;
    return this_;
}
