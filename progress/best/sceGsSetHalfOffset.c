void sceGsSetHalfOffset(void *p, s16 x, s16 y, s32 mode) {
    s64 ex, ey;
    s64 a, b;
    u64 r = *(u64 *)((char *)p + 0x30);
    ex = (s64)((s32)((r >> 16) & 0x7ff) + 1);
    ey = (s64)((s32)((r >> 48) & 0x7ff) + 1);
    ex = (u64)(ex) >> 1;
    ey = (u64)(ey) >> 1;
    a = (s64)x - ex;
    b = (s64)y - ey;
    mode <<= 16;
    if (mode) b = (b << 4) + 8;
    else b <<= 32;
    *(u64 *)((char *)p + 0x20) = ((u64)(a << 4)) | ((u64)b << 32);
}
