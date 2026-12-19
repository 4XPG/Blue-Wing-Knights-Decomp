extern unsigned char D_0041A2E0[];
extern int D_0041A2D4[];
extern unsigned char D_0041A460[];
void mpvlib_InitClip0255(void) {
    int i;
    unsigned char *p = D_0041A2E0;
    for (i = 0x17f; i >= 0; --i) p[i] = 0;
    p += 0x180;
    for (i = 0; i < 0x100; ++i) p[i] = i;
    p += 0x100;
    for (i = 0x17f; i >= 0; --i) p[i] = 0xff;
    D_0041A2D4[0] = (int)D_0041A460;
}
extern int D_1BDB858[];
extern int D_0047ED08[];
extern void UTY_MemsetDword(void *, int, int);
extern void UTY_MemcpyDword(void *, void *, int);
extern void mpvlib_AllocLc(void *, int);
void mpvlib_InitWork(int arg0, int arg1) {
    int temp_17;
    int temp_18;
    int temp_20;
    temp_18 = (arg1 + 0x3f) & ~0x3f;
    temp_17 = temp_18 + (arg0 * 0x3e0);
    temp_20 = temp_17 + 0x1520;
    UTY_MemsetDword((void *)temp_18, 0, (arg0 << 8) + 0x800);
    mpvlib_AllocLc((void *)temp_20, 0xAE0);
    UTY_MemcpyDword(D_1BDB858, D_0047ED08, 0x10);
    *(int *)((char *)D_1BDB858 + 0x4c) = temp_17;
    *(int *)((char *)D_1BDB858 + 0x58) = temp_18;
    *(int *)((char *)D_1BDB858 + 0x50) = temp_20;
    *(int *)((char *)D_1BDB858 + 0x54) = arg0;
}
extern void MPVM2V_Finish(void);
extern void mpvlib_FreeLc(int, int);
void MPV_Finish(void) {
    MPVM2V_Finish();
    mpvlib_FreeLc(D_1BDB858[0x50/4], 0xAE0);
}
extern int *mpvlib_SearchFreeHn(void) {
    int n = D_1BDB858[0x54/4];
    char *p = (char *)D_1BDB858[0x58/4];
    int i = 0;
    while (i < n) {
        if (*(int *)(p + 0x188) == 1) return (int *)p;
        p += 0x3e0;
        i++;
    }
    return 0;
}
