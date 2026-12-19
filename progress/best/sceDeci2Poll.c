extern s32 Deci2Call(s32, void *);

void sceDeci2ReqSend(s32 arg0, s8 arg1) {
    s32 sp[2];
    sp[0] = arg0;
    sp[1] = arg1;
    Deci2Call(3, sp);
}

void sceDeci2Poll(s32 arg0) {
    s32 sp[1];
    sp[0] = arg0;
    Deci2Call(4, sp);
}

void sceDeci2ExRecv(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp[4];
    s32 t = arg2 & 0xFFFF;
    sp[0] = arg0;
    sp[1] = arg1;
    sp[2] = t;
    sp[3] = t;
    Deci2Call(-5, sp);
}

void sceDeci2ExSend(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp[4];
    s32 t = arg2 & 0xFFFF;
    sp[0] = arg0;
    sp[1] = arg1;
    sp[2] = t;
    sp[3] = t;
    Deci2Call(-6, sp);
}
