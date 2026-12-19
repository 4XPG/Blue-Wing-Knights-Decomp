extern "C" s32 D_1BDB7F8[];
extern "C" void M2VHDEC_InitHn(s32 *hn);
extern "C" void m2vlib_InitPicAtr(void *arg0);
extern "C" void *memcpy(void *dst, const void *src, unsigned int n);

extern "C" s32 *m2vlib_InitHn(s32 *hn)
{
    memcpy((char *)hn + 0x18, (char *)D_1BDB7F8, 0x40);
    M2VHDEC_InitHn(hn);
    m2vlib_InitPicAtr((char *)hn + 0x58);
    hn[0] = 2;
    return hn;
}
