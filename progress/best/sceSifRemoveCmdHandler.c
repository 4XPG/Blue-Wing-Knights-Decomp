
extern s32 DIntr(void);
extern s32 EIntr(s32);

void setD4_CHCR_00135CB8(s32 arg0) {
    DIntr();
    *(volatile s32 *)0x1000F590 = *(volatile s32 *)0x1000F520 | 0x10000;
    *(volatile s32 *)0x1000B400 = arg0;
    *(volatile s32 *)0x1000F590 = *(volatile s32 *)0x1000F520 & 0xFFFEFFFF;
    EIntr(0xFFFEFFFF);
}

void sceSifRemoveCmdHandler(s32 arg0) {
    s32 base;
    if (arg0 < 0) {
        base = *(s32 *)0x7733A4;
    } else {
        base = *(s32 *)0x7733AC;
    }
    *(s32 *)(base + arg0 * 8) = 0;
}

extern void _sceSifSendCmd(s32, s32, s32, s32, s32, s32, s32);

void sceSifSendCmd(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    _sceSifSendCmd(a0, 0, a1, a2, a3, a4, a5);
}

void isceSifSendCmd(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    _sceSifSendCmd(a0, 1, a1, a2, a3, a4, a5);
}
