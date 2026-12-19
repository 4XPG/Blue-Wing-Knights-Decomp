extern "C" s32 D_1BDB7F8[];
extern "C" void *memset(void *dst, int c, unsigned int n);

extern "C" void m2vlib_InitWork(s32 num, s32 buf, u32 size)
{
    u32 *p;

    while (size < (u32)(num * 0x700 + 0x40)) {
        num--;
    }
    p = (u32 *)((buf + 0x3F) & ~0x3F);
    memset(p, 0, num * 0x700);
    D_1BDB7F8[0x44 / 4] = (s32)p;
    D_1BDB7F8[0x40 / 4] = num;
}
