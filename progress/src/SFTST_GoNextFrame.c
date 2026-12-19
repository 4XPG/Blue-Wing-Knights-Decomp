extern long long __muldi3(long long, long long);
extern long long __divdi3(long long, long long);
void SFTST_GoNextFrame(void *arg0, void *arg1) {
    if (*(s32 *)((char *)arg0 + 0xC) == 0) {
        *(s64 *)((char *)arg0 + 0x128) = *(s64 *)((char *)arg0 + 0x128) + __divdi3(__muldi3(*(s64 *)((char *)arg0 + 0x130), *(s64 *)arg1), *(s64 *)((char *)arg1 + 8));
    }
}
