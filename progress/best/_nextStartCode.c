extern void _waitIpuIdle(void);
extern void _flushBuf(int, int);
extern int _peepBit(int, int);

void _nextStartCode(int arg0) {
    s32 temp_5;
    _waitIpuIdle();
    temp_5 = -(*(volatile s32 *)0x10002020 & 7) & 7;
    if (temp_5) _flushBuf(arg0, temp_5);
    while (_peepBit(arg0, 0x18) != 1) {
        _flushBuf(arg0, 8);
    }
}
