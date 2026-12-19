extern "C" void se_unit_stop__FP8_se_unit(void *);
extern "C" void se_unit_reset__FP8_se_unit(void *);
extern "C" void se_unit_loop__FP8_se_uniti(void *, int);
extern "C" void lockon_server__9CSEAttackFv(struct CSEAttack *);
extern "C" void all_off__9CSEAttackFv(struct CSEAttack *);

extern "C" int pause_end__9CSEAttackFv(struct CSEAttack *a) {
    if (a->pause_flag == 1) return 0;
    return 1;
}

extern "C" int loop__9CSEAttackFv(struct CSEAttack *a) {
    if (a->pause_flag == 1) return 0;
    lockon_server__9CSEAttackFv(a);
    se_unit_loop__FP8_se_uniti((void *)a, 1);
    return 1;
}

extern "C" int loop_off__9CSEAttackFv(struct CSEAttack *a) {
    if (a->pause_flag == 0) return 0;
    se_unit_stop__FP8_se_unit((void *)a);
    return 1;
}

extern "C" int reset__9CSEAttackFv(struct CSEAttack *a) {
    all_off__9CSEAttackFv(a);
    se_unit_reset__FP8_se_unit((void *)a);
    return 0;
}
