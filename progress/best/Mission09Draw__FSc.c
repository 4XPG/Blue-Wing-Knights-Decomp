extern void M09DrawRay();
extern "C" void Mission09Draw__FSc(s64 arg0) {
    s32 v = (s32)((arg0 << 0x38) >> 0x38);
    if (v == 0) M09DrawRay();
}
