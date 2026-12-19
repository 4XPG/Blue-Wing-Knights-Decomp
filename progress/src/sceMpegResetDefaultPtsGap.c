s32 sceSetPtm(void *arg0, s64 arg1) {
    void *p = *(void **)((char *)arg0 + 0x40);
    *(volatile s32 *)((char *)p + 0xF8) = 1;
    *(volatile s64 *)((char *)p + 0xF0) = arg1;
    return 1;
}

s32 sceMpegResetDefaultPtsGap(void *arg0) {
    void *p = *(void **)((char *)arg0 + 0x40);
    *(volatile s64 *)((char *)p + 0x78) = 0;
    *(volatile s32 *)((char *)p + 0x70) = 0;
    return 1;
}

s32 sceMpegSetDefaultPtsGap(void *arg0, s64 arg1) {
    void *p = *(void **)((char *)arg0 + 0x40);
    *(volatile s64 *)((char *)p + 0x78) = arg1;
    *(volatile s32 *)((char *)p + 0x70) = 1;
    return 1;
}

extern s32 _nextBit(void *, s32);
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
