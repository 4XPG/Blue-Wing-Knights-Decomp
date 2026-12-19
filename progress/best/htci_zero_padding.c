extern void *memset(void *, int, unsigned int);
void *htci_zero_padding(void *arg0) {
    s32 a = *(s32 *)((char *)arg0 + 0x24);
    u64 b = *(u64 *)((char *)arg0 + 8);
    s32 sh = a << 11;
    s64 v = ((s64)*(s32 *)((char *)arg0 + 0x1C) + (s64)a) << 11;
    s32 n = (s32)(v - (s64)b);
    if (b < (u64)v) return memset((void *)((char *)(*(s32 *)((char *)arg0 + 0x20) + sh - n)), 0, (unsigned int)n);
    return (void *)n;
}
