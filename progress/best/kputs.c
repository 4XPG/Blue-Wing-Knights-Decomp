extern void Deci2Call(s32, void *);

void sceDeci2ExReqSend(s32 arg0, s8 arg1) {
    s32 p[2];
    p[0] = arg0;
    p[1] = arg1;
    Deci2Call(-7, p);
}

void sceDeci2ExLock(s32 arg0) {
    s32 sp[1];
    sp[0] = arg0;
    Deci2Call(-8, sp);
}

void sceDeci2ExUnLock(s32 arg0) {
    s32 sp[1];
    sp[0] = arg0;
    Deci2Call(-9, sp);
}

void kputs(s32 arg0) {
    s32 sp[1];
    sp[0] = arg0;
    Deci2Call(0x10, sp);
}
