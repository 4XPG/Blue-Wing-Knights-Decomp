extern void viBufStopDMA(s32);
s32 mpegStopDMA(s32 arg0, s32 arg1, void *arg2) {
    viBufStopDMA(*(s32 *)((char *)arg2 + 0x1B30) + 0xA08);
    return 1;
}
