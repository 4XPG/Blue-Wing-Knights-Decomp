extern "C" void *sd_get_wp__Fv();
extern "C" s32 slot_select_sub__FP10_slot_work(void *sw);

extern "C" int slot_loop__Fv(void) {
    return 0;
}

extern "C" int slot_select__FP10_slot_worki(void *sw, s32 num) {
    if (*(s32 *)((char *)sw + 8) == 1) {
        s32 v = *(s32 *)((char *)sw + 0xC);
        *(s32 *)((char *)sw + 0x10) = v;
        return v;
    }
    void *wp = sd_get_wp__Fv();
    s32 v = slot_select_sub__FP10_slot_work(sw);
    *(s32 *)((char *)sw + 0x10) = v;
    if (num == 2) {
        s64 mask = (s64)1 << (s64)v;
        *(s64 *)((char *)wp + 0x28) |= mask;
        *(s32 *)((char *)sw + 0x14) = slot_select_sub__FP10_slot_work(sw);
        *(s64 *)((char *)wp + 0x28) &= ~mask;
    }
    return v;
}

extern "C" int slot_use_mask__FP10_slot_workii(void *sw, s32 core0, s32 core1) {
    s32 i;
    *(s32 *)((char *)sw + 0) = core0;
    *(s32 *)((char *)sw + 4) = core1;
    *(s32 *)((char *)sw + 8) = 0;
    for (i = 0; i < 0x30; i++) {
        s32 v = (i < 0x18) ? *(s32 *)((char *)sw + 0) : *(s32 *)((char *)sw + 4);
        if (((s64)(s32)v & ((s64)1 << (i % 24))) != 0) {
            *(s32 *)((char *)sw + 0xC) = i;
            *(s32 *)((char *)sw + 8) = *(s32 *)((char *)sw + 8) + 1;
        }
    }
    return 0;
}

extern "C" int slot_work_init__FP10_slot_work(void *sw) {
    *(s32 *)((char *)sw + 0x00) = 0;
    *(s32 *)((char *)sw + 0x04) = 0;
    *(s32 *)((char *)sw + 0x08) = 0;
    *(s32 *)((char *)sw + 0x10) = 0;
    *(s32 *)((char *)sw + 0x14) = 0;
    *(s32 *)((char *)sw + 0x18) = 0;
    return 0;
}
