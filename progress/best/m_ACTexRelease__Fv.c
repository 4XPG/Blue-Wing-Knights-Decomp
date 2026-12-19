extern void F_ReleaseACModel(void *);
extern void F_ReleaseACTexture(void *);
extern s8 D_1C06850[];
extern s8 D_1C0D350[];
extern s8 D_1C0D5B0[];
void m_ACModelRelease(void) {
    s32 i;
    s8 *p;
    i = 0;
    p = D_1C06850;
    do {
        if (*p != 0) {
            F_ReleaseACModel(p + 0x10);
        }
        i++;
        p += 0x6B0;
    } while (i < 0x10);
}
void m_ACTexRelease(void) {
    s32 i;
    s8 *p;
    i = 0;
    p = D_1C0D350;
    do {
        if (*p != 0) {
            F_ReleaseACTexture(p + 4);
        }
        i++;
        p += 0x18;
    } while (i < 0x19);
    i = 0;
    p = D_1C0D5B0;
    do {
        if (*p != 0) {
            F_ReleaseACTexture(p + 4);
        }
        i++;
        p += 0x18;
    } while (i < 4);
}
