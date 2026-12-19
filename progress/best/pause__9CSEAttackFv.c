extern void se_unit_loop__FP8_se_uniti(struct _se_unit *, int);
extern void se_unit_stop__FP8_se_unit(struct _se_unit *);
extern void lockon_server__9CSEAttackFv(struct CSEAttack *);
extern s32 D_004B299C;

extern "C" int pause_end__9CSEAttackFv(struct CSEAttack *this_) {
    if (this_->pause_flag != 1) return 0;
    this_->pause_flag = 0;
    return 0;
}

extern "C" int pause__9CSEAttackFv(struct CSEAttack *this_) {
    if (this_->pause_flag != 0) return 0;
    this_->pause_flag = 1;
    return 0;
}

extern "C" int loop__9CSEAttackFv(struct CSEAttack *this_) {
    struct _se_unit *u;
    int i;
    if (this_->pause_flag == 1) return 0;
    u = this_->se;
    for (i = 0; i < 10; i++) {
        se_unit_loop__FP8_se_uniti(u, 0);
        u++;
    }
    lockon_server__9CSEAttackFv(this_);
    return 0;
}

extern "C" int loop_off__9CSEAttackFv(struct CSEAttack *this_) {
    this_->lockon_program = 0;
    if (this_->pause_flag != 1) se_unit_stop__FP8_se_unit(this_->se + 1);
    D_004B299C = 0;
    this_->af_2d_flag = 0;
    return 0;
}
