typedef long long s64;
int UTY_CmpTime(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return ((s64)arg2 * arg1) >= ((s64)arg0 * arg3);
}
