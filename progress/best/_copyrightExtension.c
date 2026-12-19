extern int _nextBit(int, int);
int _copyrightExtension(int arg0) {
    _nextBit(arg0, 1);
    _nextBit(arg0, 8);
    _nextBit(arg0, 1);
    _nextBit(arg0, 7);
    _nextBit(arg0, 1);
    _nextBit(arg0, 0x14);
    _nextBit(arg0, 1);
    _nextBit(arg0, 0x16);
    _nextBit(arg0, 1);
    return _nextBit(arg0, 0x16);
}
