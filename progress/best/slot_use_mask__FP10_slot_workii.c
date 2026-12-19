struct slot_work_local { s32 core0; s32 core1; s32 count; s32 vno; s32 f10; s32 f14; s32 f18; };

extern "C" int slot_use_mask__FP10_slot_workii(volatile struct slot_work_local *sw, s32 core0, s32 core1) {
    s32 i;
    sw->core0 = core0;
    sw->core1 = core1;
    sw->count = 0;
    for (i = 0; i < 0x30; i++) {
        s32 v;
        s64 mask;
        if (i < 0x18) {
            v = sw->core0;
        } else {
            v = sw->core1;
        }
        mask = (s64)1 << (i % 24);
        if ((((s64)v) & mask) != 0) {
            sw->vno = i;
            sw->count = sw->count + 1;
        }
    }
    return 0;
}
