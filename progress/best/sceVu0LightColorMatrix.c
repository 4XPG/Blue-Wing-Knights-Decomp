extern s32 *CFT_GetLibWorkPtr(void);
extern void CFT_SetMaxAlpha(s32);
extern s32 *D_1BDB7E8[4];
extern s32 D_0047E960[4];
extern void sceVu0CopyVector(void *, void *);

void CFT_Init(void) {
    D_1BDB7E8[0] = D_0047E960;
    *CFT_GetLibWorkPtr() = 0;
    CFT_SetMaxAlpha(0x80);
}

void sceVu0LightColorMatrix(void *m, void *v0, void *v1, void *v2, void *v3) {
    sceVu0CopyVector(m, v0);
    sceVu0CopyVector((char *)m + 0x10, v1);
    sceVu0CopyVector((char *)m + 0x20, v2);
    return sceVu0CopyVector((char *)m + 0x30, v3);
}
