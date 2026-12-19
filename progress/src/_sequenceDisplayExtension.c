extern s32 _nextBit(void *arg0, s32 arg1);
void _sequenceDisplayExtension(void *arg0) {
    _nextBit(arg0, 3);
    if (_nextBit(arg0, 1) != 0) {
        _nextBit(arg0, 8);
        _nextBit(arg0, 8);
        *(s32 *)((char *)arg0 + 0x144) = _nextBit(arg0, 8);
    }
    *(s32 *)((char *)arg0 + 0x148) = _nextBit(arg0, 0xE);
    _nextBit(arg0, 1);
    *(s32 *)((char *)arg0 + 0x14C) = _nextBit(arg0, 0xE);
}
