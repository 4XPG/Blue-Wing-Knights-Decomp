
extern s32 Deci2Call(s32, void *);
void sceDeci2ExSend(s32 a0, s32 a1, s32 a2) {
    s32 p[3];
    p[0] = a0;
    p[1] = a1;
    p[2] = a2 & 0xFFFF;
    Deci2Call(-6, p);
}

extern s32 D_00772E80;
void QueueInit(s32 a0) {
    s32 *q = &D_00772E80;
    q[0] = a0;
    q[1] = 0;
    q[2] = (s32)(q + 4);
    q[3] = (s32)(q + 4);
}

void QueuePeekWriteDone(s32 *q) {
    s32 w = q[1] + 1;
    s32 r = q[3] + 1;
    q[1] = w;
    q[3] = r;
    if (r == (s32)((char*)q + q[0] + 0x10)) q[3] = (s32)((char*)q + 0x10);
}

void QueuePeekReadDone(s32 *q) {
    s32 w = q[1] - 1;
    s32 r = q[2] + 1;
    q[1] = w;
    q[2] = r;
    if (r == (s32)((char*)q + q[0] + 0x10)) q[2] = (s32)((char*)q + 0x10);
}
