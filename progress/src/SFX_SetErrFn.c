extern "C" {
extern char D_0041BCD0[0x100];
void SFX_SetErrFn(int a, int b) {
    *(int *)D_0041BCD0 = a;
    *(int *)(D_0041BCD0 + 4) = b;
}

extern char D_0041BCC8[0x4A8];
int sfx_SearchFreeHn(void) {
    int i = 0;
    int *p = (int *)(D_0041BCC8 + 0x18);
    int n = *(int *)(D_0041BCC8 + 4);
    if (n > 0) {
        for (;;) {
            int *cur = p;
            if (*p == 0) return (int)cur;
            p += 0x90 / 4;
            i++;
            if (i >= n) break;
        }
    }
    return 0;
}

extern void *memset(void *, int, unsigned int);
void sfx_InitHn(void *arg0, s32 arg1, s32 arg2) {
    memset(arg0, 0, 0x90);
    s32 temp_3 = (arg1 + 0x1F) & (~0x1F);
    *((s32 *) ((s8 *) arg0 + 0x50)) = arg1;
    *((s32 *) ((s8 *) arg0 + 0x54)) = arg2;
    *((s32 *) ((s8 *) arg0 + 0x44)) = (s32) (temp_3 + 0xC00);
    *((s32 *) ((s8 *) arg0 + 0x40)) = (s32) (temp_3 + 0x800);
    *((s32 *) ((s8 *) arg0 + 0x3C)) = (s32) (temp_3 + 0x400);
    *((s32 *) ((s8 *) arg0 + 0x60)) = -1;
    *((s32 *) ((s8 *) arg0 + 0x0)) = 1;
    *((s32 *) ((s8 *) arg0 + 0x4)) = 0;
    *((s32 *) ((s8 *) arg0 + 0x8)) = 0;
    *((s32 *) ((s8 *) arg0 + 0xC)) = 0;
    *((s32 *) ((s8 *) arg0 + 0x24)) = 1;
    *((s32 *) ((s8 *) arg0 + 0x28)) = 0;
    *((s32 *) ((s8 *) arg0 + 0x34)) = 0;
    *((s32 *) ((s8 *) arg0 + 0x38)) = temp_3;
}

extern void SFXZ_Destroy(int);
extern void SFXA_Destroy(int);
void SFX_Destroy(void *arg0) {
    if (arg0 != NULL) {
        int t = *(int *)((char *)arg0 + 0x2C);
        int z = *(int *)((char *)arg0 + 0x20);
        *(int *)arg0 = 0;
        SFXZ_Destroy(z);
        SFXA_Destroy(t);
        *(int *)D_0041BCC8 -= 1;
    }
}
}
