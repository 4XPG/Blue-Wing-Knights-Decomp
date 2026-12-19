extern "C" s32 D_1BDB7F8[];

extern "C" void m2vlib_InitObjTbl(void)
{
    s32 i;
    s32 n;
    s32 *p;

    n = D_1BDB7F8[0x40 / 4];
    p = *(s32 **)&D_1BDB7F8[0x44 / 4];
    if (n > 0) {
        i = n;
        do {
            i--;
            *p = 1;
            p += 0x6A0 / 4;
        } while (i != 0);
    }
}
