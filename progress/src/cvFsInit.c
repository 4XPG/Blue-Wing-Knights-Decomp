#undef memset
void *memset(void *, int, unsigned int);
extern volatile s32 D_0042CBA0;
extern s32 D_0042CBAC;
extern s32 D_01BEE088[80];
extern u8 D_01BEE1C8[];
extern u8 D_01BEE3C8[9];
void cvFsInit(void) {
    s32 i;
    s32 *p;
    u8 *q;
    (void)D_0042CBA0;
    if (D_0042CBAC == 0) {
        i = 0x27;
        p = D_01BEE088;
        do { i--; *p = 0; *(p + 1) = 0; p += 2; } while (i >= 0);
        i = 0x1F;
        q = D_01BEE1C8;
        q += 0x1F4;
        do { i--; *q = 0; q -= 0x10; } while (i >= 0);
        memset(D_01BEE3C8, 0, 9);
        D_01BEE3C8[0] = 0;
    }
    D_0042CBAC++;
}
