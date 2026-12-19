extern int _nextBit(void *, int);
extern void _waitIpuIdle(void *);
extern void _sendIpuCommand(void *, unsigned int);
extern int _Error(void *, char *);
extern char D_00495A60[];
extern char D_00495A88[];

int _quantMatrixExtension(void *arg0) {
    int bit;
    bit = _nextBit(arg0, 1);
    ((int *)arg0)[0x210] = bit;
    if (bit != 0) {
        _waitIpuIdle(arg0);
        _sendIpuCommand(arg0, 0x50000000U);
        _waitIpuIdle(arg0);
    }
    bit = _nextBit(arg0, 1);
    ((int *)arg0)[0x211] = bit;
    if (bit != 0) {
        _waitIpuIdle(arg0);
        _sendIpuCommand(arg0, 0x58000000U);
        _waitIpuIdle(arg0);
    }
    if (_nextBit(arg0, 1) != 0) {
        _Error(arg0, D_00495A60);
    }
    if (_nextBit(arg0, 1) != 0) {
        return _Error(arg0, D_00495A88);
    }
    return 0;
}
