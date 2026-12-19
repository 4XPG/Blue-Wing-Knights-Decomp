void QueuePeekWriteDone(volatile s32 *q) {
    s32 w = q[1] + 1;
    s32 r = q[3] + 1;
    s32 size = q[0];
    q[1] = w;
    s32 end = (s32)((char*)q + size + 0x10);
    q[3] = r;
    if (r == end) q[3] = (s32)((char*)q + 0x10);
}

extern void FlushCache(s32);
extern s32 sceDeci2Open(s32, s32, void*);
extern s32 QueueInit(s32, s32, s32);
extern void sceTtyHandler(void);
s32 sceTtyInit(void) {
    volatile s32 *tty = (volatile s32*)0x772F90;
    volatile s16 *reg = (volatile s16*)0x20000000;
    FlushCache(0);
    *tty = sceDeci2Open(0x210, 0x770000, (void*)&sceTtyHandler);
    if (*tty < 0) return 0;
    tty[3] = 0;
    tty[1] = 0;
    tty[2] = 0;
    tty[5] = 0x20000000 | 0x773100;
    tty[4] = 0x20000000 | 0x772FC0;
    reg[2] = 0x210;
    ((volatile s8*)reg)[6] = 0x45;
    ((volatile s8*)reg)[7] = 0x48;
    ((volatile s32*)reg)[2] = 0;
    reg[1] = 0;
    tty[6] = QueueInit(0x100, 0x45, 0x210);
    return 1;
}

extern s32 kputchar(s32);
s32 serialPutchar(s32 arg0) {
    if (arg0 == 10) { kputchar(13); return kputchar(10); }
    return kputchar(arg0);
}

void sceSifAddCmdHandler(s32 arg0, s32 arg1, s32 arg2) {
    s32 *base;
    if (arg0 < 0) base = *(s32**)0x007733A4;
    else base = *(s32**)0x007733AC;
    volatile s32 *p = (volatile s32*)((char*)base + arg0 * 8);
    p[1] = arg2;
    p[0] = arg1;
}
