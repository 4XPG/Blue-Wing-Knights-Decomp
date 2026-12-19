extern s32 SJCRS_Lock(void);
extern s32 SJCRS_Unlock(void);
s32 SJMEM_GetChunk(void *arg0, s32 mode, s32 amount, void *out) {
    s32 n;
    s32 (*fn)(s32, s32);
    SJCRS_Lock();
    if (mode == 0) {
        *(s32 *)out = 0; *(s32 *)((char *)out + 4) = 0;
    } else if (mode == 1) {
        n = *(s32 *)((char *)arg0 + 0xC);
        if (n > amount) n = amount;
        *(s32 *)((char *)out + 4) = n;
        *(s32 *)out = *(s32 *)((char *)arg0 + 0x14) + *(s32 *)((char *)arg0 + 0x10);
        *(s32 *)((char *)arg0 + 0x10) += n;
        *(s32 *)((char *)arg0 + 0xC) -= n;
    } else {
        fn = *(s32 (**)(s32, s32))((char *)arg0 + 0x1C);
        *(s32 *)out = 0; *(s32 *)((char *)out + 4) = 0;
        if (fn) fn(*(s32 *)((char *)arg0 + 0x20), -3);
    }
    return SJCRS_Unlock();
}
s32 SJMEM_PutChunk(void *arg0, s32 mode, void *out) {
    s32 (*fn)(s32, s32);
    if (*(s32 *)((char *)out + 4) <= 0) return 0;
    if (*(s32 *)out == 0) return 0;
    SJCRS_Lock();
    if (mode == 0) return SJCRS_Unlock();
    if (mode == 1) return SJCRS_Unlock();
    fn = *(s32 (**)(s32, s32))((char *)arg0 + 0x1C);
    *(s32 *)out = 0; *(s32 *)((char *)out + 4) = 0;
    if (fn) fn(*(s32 *)((char *)arg0 + 0x20), -3);
    return SJCRS_Unlock();
}
void SJ_SplitChunk(void *copy, s32 size, void *src, void *dst) {
    struct __attribute__((packed)) P { unsigned long long x; };
    ((struct P *)dst)->x = ((struct P *)copy)->x;
    *(s32 *)((char *)dst + 4) = *(s32 *)((char *)src + 4);
    if (size < *(s32 *)((char *)src + 4)) {
        *(s32 *)((char *)src + 4) = size;
    } else size = *(s32 *)((char *)src + 4);
    *(s32 *)((char *)dst + 4) -= size;
    if (*(s32 *)((char *)dst + 4) == 0) *(s32 *)dst = 0;
    else *(s32 *)dst = *(s32 *)src + *(s32 *)((char *)src + 4);
}
