struct slot_work_local { s32 core0; s32 core1; s32 count; s32 vno; s32 f10; s32 f14; s32 f18; };

extern "C" int slot_work_init__FP10_slot_work(volatile struct slot_work_local *sw) {
    sw->core0 = 0;
    sw->core1 = 0;
    sw->count = 0;
    sw->f10 = 0;
    sw->f14 = 0;
    sw->f18 = 0;
    return 0;
}
