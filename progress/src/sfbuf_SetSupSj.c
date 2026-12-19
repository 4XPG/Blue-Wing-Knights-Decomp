void SFBUF_GetUoch(void *base, int row, int col, void *dst) {
    void *src = (char *)base + row * 116 + col * 16 + 0x1150;
    __builtin_memcpy(dst, src, 16);
}
void SFBUF_SetUoch(void *base, int row, int col, void *src) {
    void *dst = (char *)base + row * 116 + col * 16 + 0x1150;
    __builtin_memcpy(dst, src, 16);
}
extern void SFLIB_LockCs(void *);
extern void SFLIB_UnlockCs(void *);
extern void SFPTS_InitPtsQue(void *);
extern void sfbuf_InitConti(void *);
void sfbuf_SetSupSj(void *dst, void *src, void *arg2, int value) {
    volatile char lockbuf[16];
    SFLIB_LockCs((void *)lockbuf);
    *(int *)((char *)arg2 + 4) = value;
    __builtin_memcpy(dst, src, 24);
    sfbuf_InitConti((char *)dst + 0x18);
    *(int *)((char *)dst + 0x20) = 0;
    *(int *)((char *)dst + 0x24) = 0;
    SFPTS_InitPtsQue((char *)dst + 0x28);
    SFLIB_UnlockCs((void *)lockbuf);
}
