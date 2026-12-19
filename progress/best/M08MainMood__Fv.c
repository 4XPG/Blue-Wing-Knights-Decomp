u32 D_004B2904 = 0x004B5850u;
s8 D_004B43FC;

extern "C" void M08InitMood__Fv(void) {
    *(u8 *)((u32)D_004B2904 + 2) = 0;
}

extern "C" void M08MainMood__Fv(void) {
    u8 *p = (u8 *)((u32)D_004B2904 + 2);
    if (*p == 0 && D_004B43FC > 0) *p = 1;
    if (*p == 1 && D_004B43FC >= 2) *p = 2;
}
