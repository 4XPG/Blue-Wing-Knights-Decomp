extern s32 UTY_MemcpyByte(u8 *, u8 *, s32);
extern u8 D_1BEDFB8[16];

s32 sfmpvp_SaveMpvp(void *arg0) {
    u8 *p = *(u8 **)((char *)arg0 + 0x1B30);
    return UTY_MemcpyByte(D_1BEDFB8, p + 0x9C0, 0x48);
}
