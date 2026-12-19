/* identical to SFBUF_RingGetWrite (matched), with its names changed by decompdecomp */
extern int sfbuf_RingAddSub(void *, int, int, int);
int SFBUF_RingAddWrite(void *a0, int a1, int a2) { return sfbuf_RingAddSub(a0, a1, a2, 0); }

void SFBUF_GetUoch(void *base, int row, int col, void *dst) {
    unsigned long long *src = (unsigned long long *)((char *)base + 0x1150 + row * 116 + col * 16);
    unsigned long long *out = (unsigned long long *)dst;
    out[0] = src[0];
    out[1] = src[1];
}

void SFBUF_SetUoch(void *base, int row, int col, void *src) {
    unsigned long long *dst = (unsigned long long *)((char *)base + 0x1150 + row * 116 + col * 16);
    unsigned long long *in = (unsigned long long *)src;
    dst[0] = in[0];
    dst[1] = in[1];
}

extern void SFLIB_LockCs(void *);
extern void SFLIB_UnlockCs(void *);
extern void SFPTS_InitPtsQue(void *);
extern void sfbuf_InitConti(void *, int);
void sfbuf_SetSupSj(void *arg0, void *arg1, void *arg2, int arg3) {
    SFLIB_LockCs(__builtin_alloca(0));
    *(int *)((char *)arg2 + 4) = arg3;
    *(unsigned long long *)((char *)arg0) = *(unsigned long long *)((char *)arg1);
    * (unsigned long long *)((char *)arg0 + 8) = *(unsigned long long *)((char *)arg1 + 8);
    *(unsigned long long *)((char *)arg0 + 16) = *(unsigned long long *)((char *)arg1 + 16);
    sfbuf_InitConti((char *)arg0 + 0x18, 0);
    *(int *)((char *)arg0 + 0x20) = 0;
    *(int *)((char *)arg0 + 0x24) = 0;
    SFPTS_InitPtsQue((char *)arg0 + 0x28);
    SFLIB_UnlockCs(__builtin_alloca(0));
}
