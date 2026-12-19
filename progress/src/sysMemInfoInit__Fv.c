extern s32 D_004B3350;
extern unsigned char D_01BF0BA0[32];
extern unsigned char D_01BF0BC0[32];
void sysMemInfoInit__Fv(void) {
    memset(D_01BF0BA0, 0, 0x20);
    memset(D_01BF0BC0, 0, 0x20);
    D_004B3350 = 0;
}
