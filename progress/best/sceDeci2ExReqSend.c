typedef signed int s32;
typedef signed char s8;
extern void Deci2Call(s32, void *);

void sceDeci2Poll(s32 arg0) {
    s32 p[1];
    p[0] = arg0;
    Deci2Call(4, p);
}

void sceDeci2ExRecv(s32 arg0, s32 arg1, s32 arg2) {
    s32 p[3];
    p[0] = arg0;
    p[1] = arg1;
    p[2] = arg2 & 0xFFFF;
    Deci2Call(-5, p);
}

void sceDeci2ExSend(s32 arg0, s32 arg1, s32 arg2) {
    s32 p[3];
    p[0] = arg0;
    p[1] = arg1;
    p[2] = arg2 & 0xFFFF;
    Deci2Call(-6, p);
}

void sceDeci2ExReqSend(s32 arg0, s8 arg1) {
    s32 p[2];
    p[0] = arg0;
    p[1] = arg1;
    Deci2Call(-7, p);
}
