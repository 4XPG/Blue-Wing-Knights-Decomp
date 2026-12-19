extern int WatchDma(void *, u32, int);
int sceDmaWatch(void *p, u32 limit, int mode, int arg3) {
    if (mode == 1) return *(u32 *)((char *)p + 0x10) < limit;
    WatchDma(p, limit, arg3);
    return 0;
}
