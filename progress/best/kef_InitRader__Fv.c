extern char *D_004B3864;
extern s32 D_0045D140[];
extern s32 D_1E519D0[];
void kef_InitRader(void) {
    char *p;
    s32 i;
    s32 *out;
    s32 sum;
    s32 j;
    p = D_004B3864;
    i = 0;
    do {
        *(u8 *)(p + 0) = 0;
        *(u8 *)(p + 0x700) = 0;
        i += 6;
        p += 0xE00;
        *(u8 *)(p + 0) = 0;
        *(u8 *)(p + 0x700) = 0;
        p += 0xE00;
        *(u8 *)(p + 0) = 0;
        *(u8 *)(p + 0x700) = 0;
        p += 0xE00;
    } while (i < 0x24);
    out = D_1E519D0;
    sum = 0;
    j = 0;
    do {
        sum += D_0045D140[j % 6];
        *out = sum;
        sum += D_0045D140[(j + 1) % 6];
        out[1] = sum;
        sum += D_0045D140[(j + 2) % 6];
        out[2] = sum;
        sum += D_0045D140[(j + 3) % 6];
        out[3] = sum;
        sum += D_0045D140[(j + 4) % 6];
        out[4] = sum;
        sum += D_0045D140[(j + 5) % 6];
        out[5] = sum;
        j += 6;
        out += 6;
    } while (j < 0x24);
}
