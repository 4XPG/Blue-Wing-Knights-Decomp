typedef signed int s32;
typedef signed char s8;
extern s32 *__errno(void);
extern void Deci2Call(s32, void *);
extern char D_772E40[];

s32 open(void) {
    *__errno() = 5;
    return -1;
}

void sceDeci2Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 p[4];
    p[0] = arg0 & 0xFFFF;
    p[1] = arg1;
    p[2] = arg2;
    p[3] = (s32)&D_772E40 | 0x20000000;
    Deci2Call(1, p);
}

void sceDeci2Close(s32 arg0) {
    s32 p[1];
    p[0] = arg0;
    Deci2Call(2, p);
}

void sceDeci2ReqSend(s32 arg0, s8 arg1) {
    s32 p[2];
    p[0] = arg0;
    p[1] = arg1;
    Deci2Call(3, p);
}
