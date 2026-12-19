extern float *D_004B3260;
extern s32 D_004B3264;
extern s32 D_004B3268;
extern void sceVu0CopyMatrix(void *, void *);

s32 dzPopMatrixEx(void) {
    s32 n = D_004B3264 - 1;
    if (n <= 0) return 0;
    D_004B3264 = n;
    D_004B3260 = (float *)((char *)D_004B3260 - 0x40);
    return 1;
}

s32 dzPopMatrix(unsigned int n) {
    s32 depth = D_004B3264 - n;
    if (depth <= 0) return 0;
    D_004B3264 = depth;
    D_004B3260 = (float *)((char *)D_004B3260 - (n << 6));
    return 1;
}

s32 dzPushMatrixEx(void) {
    s32 depth = D_004B3264;
    if (depth >= D_004B3268) return 0;
    D_004B3264 = depth + 1;
    D_004B3260 = (float *)((char *)D_004B3260 + 0x40);
    sceVu0CopyMatrix(D_004B3260, (char *)D_004B3260 - 0x40);
    return 1;
}

s32 dzPushMatrix(float (*m)[16]) {
    s32 depth = D_004B3264;
    if (depth >= D_004B3268) return 0;
    D_004B3264 = depth + 1;
    D_004B3260 = (float *)((char *)D_004B3260 + 0x40);
    if (m == 0) {
        sceVu0CopyMatrix(D_004B3260, (char *)D_004B3260 - 0x40);
    } else {
        sceVu0CopyMatrix(D_004B3260, m);
    }
    return 1;
}
