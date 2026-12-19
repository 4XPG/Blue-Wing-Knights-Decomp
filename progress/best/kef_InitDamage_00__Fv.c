extern "C" {
extern void *D_004B372C;

void kef_InitDamage_00__Fv(void) {
    char *p = (char *)D_004B372C;
    int i;

    for (i = 0; i < 0x80; i += 8) {
        *(unsigned char *)(p + 0x000) = 0;
        *(int *)(p + 0x004) = 0;
        *(unsigned char *)(p + 0x002) = 0;
        *(unsigned char *)(p + 0x0D0) = 0;
        *(int *)(p + 0x0D4) = 0;
        *(unsigned char *)(p + 0x0D2) = 0;
        p += 0x1A0;
        *(unsigned char *)(p + 0x000) = 0;
        *(int *)(p + 0x004) = 0;
        *(unsigned char *)(p + 0x002) = 0;
        *(unsigned char *)(p + 0x0D0) = 0;
        *(int *)(p + 0x0D4) = 0;
        *(unsigned char *)(p + 0x0D2) = 0;
        p += 0x1A0;
        *(unsigned char *)(p + 0x000) = 0;
        *(int *)(p + 0x004) = 0;
        *(unsigned char *)(p + 0x002) = 0;
        *(unsigned char *)(p + 0x0D0) = 0;
        *(int *)(p + 0x0D4) = 0;
        *(unsigned char *)(p + 0x0D2) = 0;
        p += 0x1A0;
        *(unsigned char *)(p + 0x000) = 0;
        *(int *)(p + 0x004) = 0;
        *(unsigned char *)(p + 0x002) = 0;
        *(unsigned char *)(p + 0x0D0) = 0;
        *(int *)(p + 0x0D4) = 0;
        *(unsigned char *)(p + 0x0D2) = 0;
        p += 0x1A0;
    }
}
}
