extern int _nextBit(int, int);
extern void _flushBuf(int, int);

void _copyrightExtension(int arg0) {
    _nextBit(arg0, 1);
    _nextBit(arg0, 8);
    _nextBit(arg0, 1);
    _nextBit(arg0, 7);
    _nextBit(arg0, 1);
    _nextBit(arg0, 0x14);
    _nextBit(arg0, 1);
    _nextBit(arg0, 0x16);
    _nextBit(arg0, 1);
    _nextBit(arg0, 0x16);
}

void _extrainfo(int arg0) {
    while (_nextBit(arg0, 1) != 0) {
        _flushBuf(arg0, 8);
    }
}
