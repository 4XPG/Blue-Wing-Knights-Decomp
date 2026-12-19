/* identical to m_ACRelease__Fv (matched), with its names changed by decompdecomp */
extern "C" {
void B_LaserUtilRelease__Fv(void);
void B_SpaceVaporRelease__Fv(void);
void tef_ReleaseNet__Fv(void);
void tef_ReleaseKirakira__Fv(void);
void B_Mission37Release__Fv(void) {
    B_LaserUtilRelease__Fv();
    B_SpaceVaporRelease__Fv();
    tef_ReleaseNet__Fv();
    tef_ReleaseKirakira__Fv();
}
extern char D_01BF0D80[];
void m_ACStatusClear__Fv(void) {
    for (s32 i = 0; i < 0x28; i++) {
        char *p = D_01BF0D80 + i * 0x890;
        if (*(s16 *)(p + 0x1A4) > 0) *(u8 *)(p + 0x1AE) &= 0xF8;
    }
}
void m_ACStatusClearFirstAtLoop__Fv(void) {
    for (s32 i = 0; i < 0x28; i++) {
        char *p = D_01BF0D80 + i * 0x890;
        if (*(s16 *)(p + 0x1A4) > 0) *(u8 *)(p + 0x1AE) &= 0xE7;
    }
}
extern void *D_0047A410;
int m_SetTexKind__FP11_AIRCRAFT_W(void *aw) {
    s32 i = 0;
    char *list = (char *)D_0047A410;
    while (1) {
        if (*(u8 *)((char *)aw + 0x1AD) == *(s8 *)(list + 0x2C)) {
            u8 kind = *(u8 *)(list + i * 8 + 0x31);
            switch (kind) {
                case 0: *(u8 *)((char *)aw + 0x1A9) = 0; break;
                case 1: *(u8 *)((char *)aw + 0x1A9) = (i == 0) ? 8 : 0; break;
                case 2: *(u8 *)((char *)aw + 0x1A9) = 9; break;
            }
            return 1;
        }
        i++;
        list += 8;
        if (i >= 6) break;
    }
    while (1) {}
}
}
