
extern char D_00772E80[16];
void QueueInit(s32 a0) {
    s32 *q = (s32*)D_00772E80;
    q[0] = a0;
    q[1] = 0;
    q[2] = (s32)(q + 4);
    q[3] = (s32)(q + 4);
}
