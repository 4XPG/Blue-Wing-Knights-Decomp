extern void DTR_Stop(s32);
void PS2RNA_SetTransSw(void *arg0, s32 arg1) {
    s8 *p = (s8 *)arg0;
    s32 *q;
    s32 i;
    p[0x50] = arg1;
    if (arg1 == 1) return;
    s8 n = p[0x26];
    if (n <= 0) return;
    i = n;
    q = (s32 *)((char *)arg0 + 0x10);
    do {
        DTR_Stop(*q++);
        p[0x51] = 1;
        p[0x50] = 0;
    } while (--i != 0);
}
