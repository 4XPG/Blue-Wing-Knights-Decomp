s32 sfmpv_IsPtypeSkip(void *arg0, u32 arg1) {
    s32 *p = (s32 *)((char *)arg0 + 0x9A0);
    s32 v;
    switch (arg1) {
    case 2: v = p[3]; break;
    case 1: v = p[2]; break;
    case 3: v = p[4]; break;
    default: return 1;
    }
    return v == 0;
}
