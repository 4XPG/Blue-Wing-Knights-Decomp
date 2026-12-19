extern unsigned char *D_004B334C;
extern unsigned char D_01BF0B80[];
extern "C" int sceCdDiskReady(int);
extern "C" int sceCdStatus();

extern "C" unsigned char sysTrayIsAccessDisabled__Fv(void)
{
    return D_004B334C[0x17];
}

extern "C" unsigned char sysTrayIsAccessEnabled__Fv(void)
{
    return D_004B334C[0x16];
}

extern "C" unsigned char sysTrayIsOpen__Fv(void)
{
    return D_004B334C[0x10];
}

extern "C" void sysTrayInit__Fv(void)
{
    s32 temp_2;
    s32 temp_2_2;
    D_004B334C = D_01BF0B80;
    temp_2 = sceCdDiskReady(0);
    *(s32 *)(D_004B334C + 8) = temp_2;
    *(s32 *)(D_004B334C + 0) = temp_2;
    temp_2_2 = sceCdStatus();
    *(s32 *)(D_004B334C + 0xC) = temp_2_2;
    *(s32 *)(D_004B334C + 4) = temp_2_2;
}
