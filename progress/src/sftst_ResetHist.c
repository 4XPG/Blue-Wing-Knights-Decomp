extern void *memset(void *, int, unsigned int);
extern s64 __muldi3(s64, s64);
extern s64 __divdi3(s64, s64);

void sftst_ResetHist(void *arg0) {
    memset((char *)arg0 + 0x18, 0, 0xF0);
    *(s32 *)((char *)arg0 + 0x14) = 0;
    *(s32 *)((char *)arg0 + 0x19C) = *(s32 *)((char *)arg0 + 0x19C) + 1;
}

void SFTST_GoNextFrame(void *arg0, void *arg1) {
    if (*(s32 *)((char *)arg0 + 0xC) == 0) {
        *(s64 *)((char *)arg0 + 0x128) = *(s64 *)((char *)arg0 + 0x128) +
            __divdi3(__muldi3(*(s64 *)((char *)arg0 + 0x130), *(s64 *)arg1), *(s64 *)((char *)arg1 + 8));
    }
}
