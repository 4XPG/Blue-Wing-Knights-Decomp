extern void SFLIB_LockCs(void *);
extern void SFLIB_UnlockCs(void *);
extern s32 *D_0041BBB4[];
extern s32 D_0041BB48[];
s32 SFPLY_DecideSvrStat(void) {
    s32 cnt[3] = {0, 0, 0};
    s32 dummy;
    s32 r = 0;
    s32 i;
    SFLIB_LockCs(&dummy);
    for (i = 7; i > 0; i--) {
        s32 *obj = D_0041BBB4[i - 1];
        if (obj != 0) {
            s32 state = obj[0x48 / 4];
            if (state == 0) cnt[0]++;
            else if (state == 6 || state < 0) cnt[2]++;
            else cnt[1]++;
        }
    }
    if (cnt[1] != 0) r = 1;
    else if (cnt[2] != 0) r = 2;
    SFLIB_UnlockCs(&dummy);
    D_0041BB48[0] = r;
    return r;
}
extern s32 sfpts_SearchPtsQue(void *, u32, u32, u32);
void sfpts_ReadPtsQueSub(void *arg0, u32 query, void *arg2, u32 length, u32 end) {
    s32 offset;
    s32 index;
    s32 cap;
    s32 *base;
    s32 *src;
    if (*(s32 *)((char *)arg0 + 8) == 0) return;
    offset = sfpts_SearchPtsQue(arg0, query, length, end);
    if (offset == -1) return;
    index = *(s32 *)((char *)arg0 + 0x10) + offset;
    cap = *(s32 *)((char *)arg0 + 4);
    if (index >= cap) index -= cap;
    *(s32 *)((char *)arg0 + 8) -= offset;
    *(s32 *)((char *)arg0 + 0x10) = index;
    base = *(s32 **)arg0;
    src = (s32 *)((char *)base + index * 12);
    ((s64 *)arg2)[0] = *(s64 *)src;
    ((s32 *)((char *)arg2 + 8))[0] = src[2];
}
void SFSEE_InitHn(void *arg0) {
    volatile s32 *p = (volatile s32 *)((char *)arg0 + 4);
    p[1] = -3;
    p[2] = 1;
    *(volatile s32 *)arg0 = 0;
    p[0] = 0;
}
extern void sfsee_InitSeekInf(s32);
void SFD_InitSeek(s32 arg0, s32 arg1) {
    s32 ptr = arg0;
    if (arg1 > 0) {
        do {
            sfsee_InitSeekInf(ptr);
            ptr += 0xDC4;
        } while (--arg1 != 0);
    }
}
