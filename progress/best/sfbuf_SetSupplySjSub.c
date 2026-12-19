void sfbuf_DestroySjSub(void *arg0, int arg1) {
    char *p = (char *)arg0 + 0x1140 + ((arg1 * 8 - arg1) * 4 + arg1) * 4;
    if (*(s32 *)p != 5) return;
    void *obj = *(void **)(p + 0x14);
    if (obj == 0) return;
    ((void (**)(void *))*(void **)obj)[3](obj);
    *(void **)(p + 0x14) = 0;
}

int SFLIB_SetErr(s32, s32);
void sfbuf_SetSupSj(void *, void *, void *, s32);
int sfbuf_SetSupplySjSub(void *arg0, void *arg1, s32 arg2) {
    char *p = (char *)arg0 + 0x1140;
    p += ((arg2 * 8 - arg2) * 4 + arg2) * 4;
    if (*(s32 *)p != 4) return SFLIB_SetErr((s32)arg0, 0xFF000409);
    sfbuf_SetSupSj(p + 0x10, arg1, p, *(u32 *)((char *)arg1 + 4) != 0);
    return 0;
}

typedef struct { u32 a, b; } RANGE;
void sfbuf_PeekChunk(void *, s32, RANGE *, RANGE *);
void sfbuf_ResetConti(void *arg0) {
    RANGE r0, r1;
    s32 *p = (s32 *)((char *)arg0 + 0x18);
    sfbuf_PeekChunk(*(void **)((char *)arg0 + 4), 1, &r0, &r1);
    u32 n = (u32)*p;
    if (((n < r0.a) || (n >= r0.a + r0.b)) && ((n < r1.a) || (n >= r1.a + r1.b))) {
        p[0] = 0;
        p[1] = 0;
    }
}

void SFLIB_LockCs(void *);
void SFLIB_UnlockCs(void *);
void SFBUF_RingGetDlm(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 lock;
    char *p = (char *)arg0 + ((arg1 * 8 - arg1) * 4 + arg1) * 4 + 0x1168;
    SFLIB_LockCs(&lock);
    *arg2 = *(s32 *)p;
    *arg3 = *(s32 *)(p + 4);
    SFLIB_UnlockCs(&lock);
}
