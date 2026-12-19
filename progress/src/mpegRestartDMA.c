/* identical to mpegStopDMA (matched), with its names changed by decompdecomp */
extern void viBufRestartDMA(s32);
s32 mpegRestartDMA(s32 arg0, s32 arg1, void *arg2) {
    viBufRestartDMA(*(s32 *)((char *)arg2 + 0x1B30) + 0xA08);
    return 1;
}
