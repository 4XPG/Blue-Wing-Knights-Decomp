extern "C" void se_unit_loop__FP8_se_uniti(void *, int);
extern "C" void se_unit_stop__FP8_se_unit(void *);
extern "C" void lockon_server__9CSEAttackFv(void *);
extern "C" s32 D_004B299C;

extern "C" int pause_end__9CSEAttackFv(struct CSEAttack *a) {
    if (a->pause_flag == 1) {
        a->pause_flag = 0;
        return 0;
    }
    return 0;
}

extern "C" int pause__9CSEAttackFv(struct CSEAttack *a) {
    if (a->pause_flag == 0) {
        a->pause_flag = 1;
        return 0;
    }
    return 0;
}

extern "C" int loop__9CSEAttackFv(struct CSEAttack *a) {
    struct _se_unit *u;
    int i;
    if (a->pause_flag == 1) return 0;
    u = a->se;
    for (i = 0; i < 10; i++) {
        se_unit_loop__FP8_se_uniti(u, 0);
        u++;
    }
    lockon_server__9CSEAttackFv(a);
    a->caution_count++;
    a->warning_count++;
    return 0;
}

extern "C" int loop_off__9CSEAttackFv(void *arg0) {
    *(s32 *)((char *)arg0 + 0x264) = 0;
    if (*(s32 *)((char *)arg0 + 0x258) != 1) se_unit_stop__FP8_se_unit((char *)arg0 + 0x3C);
    D_004B299C = 0;
    *(s32 *)((char *)arg0 + 0x270) = 0;
    return 0;
}
