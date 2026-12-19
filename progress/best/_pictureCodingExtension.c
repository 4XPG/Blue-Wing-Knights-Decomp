extern s32 _nextBit(void *, s32);
extern s32 D_10002010_unused;

struct picCoding {
    char pad0[0xD4];
    s32 fieldD4;
    char pad1[0x8C];
    s32 f164, f168, f16C, f170, f174, f178, f17C, f180, f184, f188;
};

void _pictureCodingExtension(void *arg0) {
    struct picCoding *p = (struct picCoding *)arg0;
    s32 v;
    p->f164 = _nextBit(arg0, 4);
    p->f168 = _nextBit(arg0, 4);
    p->f16C = _nextBit(arg0, 4);
    p->f170 = _nextBit(arg0, 4);
    (*(volatile s32 *)0x10002010) = ((*(volatile s32 *)0x10002010) & 0xFFFCFFFF) | (_nextBit(arg0, 2) << 16);
    v = _nextBit(arg0, 2);
    p->f174 = v;
    if (p->fieldD4 == 0) p->fieldD4 = v;
    p->f178 = _nextBit(arg0, 1);
    p->f17C = _nextBit(arg0, 1);
    p->f180 = _nextBit(arg0, 1);
    (*(volatile s32 *)0x10002010) = ((*(volatile s32 *)0x10002010) & 0xFFBFFFFF) | (_nextBit(arg0, 1) << 22);
    (*(volatile s32 *)0x10002010) = ((*(volatile s32 *)0x10002010) & 0xFFDFFFFF) | (_nextBit(arg0, 1) << 21);
    (*(volatile s32 *)0x10002010) = ((*(volatile s32 *)0x10002010) & 0xFFEFFFFF) | (_nextBit(arg0, 1) << 20);
    p->f184 = _nextBit(arg0, 1);
    _nextBit(arg0, 1);
    p->f188 = _nextBit(arg0, 1);
    switch (_nextBit(arg0, 1)) {
    case 0:
        break;
    default:
        _nextBit(arg0, 1);
        _nextBit(arg0, 3);
        _nextBit(arg0, 1);
        _nextBit(arg0, 7);
        _nextBit(arg0, 8);
        break;
    }
}
