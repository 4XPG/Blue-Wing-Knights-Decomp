extern "C" void se_unit_loop__FP8_se_uniti(void *, int);
extern "C" void se_unit_stop__FP8_se_unit(void *);
extern "C" void lockon_server__9CSEAttackFv(void *);
extern "C" s32 D_004B299C;

extern "C" int pause_end__9CSEAttackFv(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x258) != 1) return 0;
    *(s32 *)((char *)arg0 + 0x258) = 0;
    return 0;
}

extern "C" int pause__9CSEAttackFv(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x258) != 0) return 0;
    *(s32 *)((char *)arg0 + 0x258) = 1;
    return 0;
}

extern "C" int loop__9CSEAttackFv(void *arg0) {
    void *u;
    int i;
    if (*(s32 *)((char *)arg0 + 0x258) == 1) return 0;
    u = arg0;
    for (i = 0; i < 10; i++) {
        se_unit_loop__FP8_se_uniti(u, 0);
        u = (char *)u + 0x3C;
    }
    lockon_server__9CSEAttackFv(arg0);
    return 0;
}

extern "C" int loop_off__9CSEAttackFv(void *arg0) {
    *(s32 *)((char *)arg0 + 0x264) = 0;
    if (*(s32 *)((char *)arg0 + 0x258) != 1) se_unit_stop__FP8_se_unit((char *)arg0 + 0x3C);
    D_004B299C = 0;
    *(s32 *)((char *)arg0 + 0x270) = 0;
    return 0;
}
