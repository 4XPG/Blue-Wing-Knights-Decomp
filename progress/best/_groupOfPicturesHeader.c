extern int _nextBit(int, int);
extern int _extensionAndUserData(int);
int _groupOfPicturesHeader(int arg0) {
    *(s32*)((char*)arg0 + 0xE8) = 0;
    *(s32*)((char*)arg0 + 0x854) = 1;
    *(s32*)((char*)arg0 + 0x84C) = *(s32*)((char*)arg0 + 0x850) + 1;
    _nextBit(arg0, 1);
    _nextBit(arg0, 5);
    _nextBit(arg0, 6);
    _nextBit(arg0, 1);
    _nextBit(arg0, 6);
    _nextBit(arg0, 6);
    *(s32*)((char*)arg0 + 0x1A4) = _nextBit(arg0, 1);
    *(s32*)((char*)arg0 + 0x1A8) = _nextBit(arg0, 1);
    return _extensionAndUserData(arg0);
}
