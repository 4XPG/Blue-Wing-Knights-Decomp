
extern s32 DIntr(void);
extern s32 EIntr(s32, s32, s32, s32);

s32 setD4_CHCR_00135CB8(s32 arg0) {
    DIntr();
    *(volatile s32 *)0x1000F590 = *(volatile s32 *)0x1000F520 | 0x10000;
    *(volatile s32 *)0x1000B400 = arg0;
    *(volatile s32 *)0x1000F590 = *(volatile s32 *)0x1000F520 & 0xFFFEFFFF;
    return EIntr(0xFFFEFFFF, 0x1000F520, 0x1000F590, 0x10000);
}

void sceSifRemoveCmdHandler(s32 arg0) {
    s32 off = arg0 * 8;
    if (arg0 < 0) {
        arg0 = *(s32 *)0x7733A4;
    } else {
        arg0 = *(s32 *)0x7733AC;
    }
    *(s32 *)(off + arg0) = 0;
}

extern s32 _sceSifSendCmd(s32, s32, s32, s32, s32, s32, s32);

s32 sceSifSendCmd(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    return _sceSifSendCmd(a0, 0, a1, a2, a3, a4, a5);
}

s32 isceSifSendCmd(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    return _sceSifSendCmd(a0, 1, a1, a2, a3, a4, a5);
}
