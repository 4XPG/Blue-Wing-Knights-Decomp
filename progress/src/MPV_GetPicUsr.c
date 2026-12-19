extern void UTY_MemsetDword(void *, s32, s32);
extern void MPSLIB_InitErrInf(void *);
extern void mpslib_InitPack(void *);
extern void mpslib_InitSys(void *);
extern void mpslib_InitPket(void *);

s32 *mpslib_InitHn(s32 *arg0)
{
    UTY_MemsetDword(arg0, 0, 0x30);
    arg0[0] = 2;
    MPSLIB_InitErrInf((char *)arg0 + 4);
    arg0[4] = 2;
    mpslib_InitPack((char *)arg0 + 0x14);
    mpslib_InitSys((char *)arg0 + 0x20);
    mpslib_InitSys((char *)arg0 + 0x40);
    mpslib_InitSys((char *)arg0 + 0x60);
    mpslib_InitSys((char *)arg0 + 0x80);
    mpslib_InitPket((char *)arg0 + 0xA0);
    return arg0;
}

s32 MPV_CheckDelim(void *arg0)
{
    u8 *p = (u8 *)arg0;
    s32 v;
    s32 r;

    v = p[0];
    v = (v << 8) | p[1];
    v = (v << 8) | p[2];
    v = (v << 8) | p[3];
    r = 4;
    if (v != 0x100) {
        r = 3;
        if (v != 0x101) {
            r = 1;
            if ((u32)(v - 0x102) >= 0xAEU) {
                r = 0x20;
                if (v != 0x1B2) {
                    r = 0x40;
                    if (v != 0x1B3) {
                        r = 0x10;
                        if (v != 0x1B5) {
                            r = 0x80;
                            if (v != 0x1B7) {
                                r = (v == 0x1B8) ? 8 : 0;
                            }
                        }
                    }
                }
            }
        }
    }
    return r;
}

void MPV_GetPicUsr(void *arg0, s32 *arg1, s32 *arg2)
{
    s32 *p = (s32 *)((char *)arg0 + 0x3B8);

    if (arg1 != 0) *arg1 = p[0];
    if (arg2 != 0) *arg2 = p[2];
}
