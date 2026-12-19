extern s32 _ipuSetMPEG1(s32 arg);
extern s32 _nextBit(void *arg0, s32 arg1);
extern s32 _Error(void *arg0, s32 *arg1);
extern s32 D_00495C30;
extern s32 D_00495C58;
void _sequenceExtension(void *arg0) {
    u32 v;
    s32 t;
    s32 a;
    s32 b;
    s32 c;
    u32 h;
    u32 e;
    *(s32 *)((char *)arg0 + 0x848) = 1;
    _ipuSetMPEG1(0);
    v = _nextBit(arg0, 0x1C);
    a = (v >> 0xF) & 3;
    b = (v >> 0xD) & 3;
    c = (v >> 1) & 0xFFF;
    t = (v >> 0x11) & 3;
    *(s32 *)((char *)arg0 + 0x140) = t;
    if (t != 1) {
        _Error(arg0, &D_00495C30);
    }
    *(s32 *)((char *)arg0 + 0x13C) = (v >> 0x13) & 1;
    e = _nextBit(arg0, 0x10) >> 8;
    h = v >> 0x14;
    if ((h != 0x48) && (h != 0x58) && (h != 0x44)) {
        _Error(arg0, &D_00495C58);
    }
    *(s32 *)((char *)arg0 + 0x138) = (s32)(*(s32 *)((char *)arg0 + 0x138) + (e << 0xA));
    *(s32 *)((char *)arg0 + 0x124) = (a << 0xC) | (*(s32 *)((char *)arg0 + 0x124) & 0xFFF);
    *(s32 *)((char *)arg0 + 0x128) = (b << 0xC) | (*(s32 *)((char *)arg0 + 0x128) & 0xFFF);
    *(s32 *)((char *)arg0 + 0x134) = (s32)(*(s32 *)((char *)arg0 + 0x134) + (c << 0x12));
}
