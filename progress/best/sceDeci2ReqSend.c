extern s32 *__errno(void);
extern s32 Deci2Call(s32, void *);
extern s32 D_00772E40;

s32 open(void) {
    *__errno() = 5;
    return -1;
}

void sceDeci2Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp[4];
    sp[0] = arg0 & 0xFFFF;
    sp[1] = arg1;
    sp[2] = arg2;
    sp[3] = (s32)&D_00772E40 | 0x20000000;
    Deci2Call(1, sp);
}

void sceDeci2Close(s32 arg0) {
    s32 sp[1];
    sp[0] = arg0;
    Deci2Call(2, sp);
}

void sceDeci2ReqSend(s32 arg0, s8 arg1) {
    s32 sp[2];
    sp[0] = arg0;
    sp[1] = arg1;
    Deci2Call(3, sp);
}
