extern char D_779290[];
extern void SyncDCache(void *, void *);
void *scePadGetDmaStr(s32 arg0, s32 arg1) {
    volatile s32 slotScale = 0x1c;
    volatile s32 portScale = 0x70;
    s32 offset = arg1 * slotScale + arg0 * portScale;
    void *p = *(void **)(D_779290 + offset);
    SyncDCache(p, (char *)p + 0x100);
    return (char *)p + ((*(s32 *)((char *)p + 0x58) < *(s32 *)((char *)p + 0xd8)) << 7);
}
extern char D_779240[0x80];
extern volatile struct { s32 cmd; s32 port; s32 slot; s32 result; s32 flags; char rest[0x6c]; } D_779480;
extern s32 sceSifCallRpc(void *, s32, s32, void *, s32, void *, s32, s32, s32);
s32 scePadPortClose(s32 arg0, s32 arg1) {
    char *base = D_779290;
    s32 slotoff = arg1 * 0x1c;
    s32 portoff = arg0 * 0x70;
    s32 *active = (s32 *)(base + portoff + slotoff + 0x10);
    if (*active == 0) return 0;
    D_779480.cmd = 14; D_779480.port = arg0; D_779480.slot = arg1; D_779480.flags = 1;
    if (sceSifCallRpc((void *)0x779240, 1, 0, (void *)0x779480, 0x80, (void *)0x779480, 0x80, 0, 0) >= 0) { *active = 0; return D_779480.result; }
    return 0;
}
extern char D_00417170[8];
s32 scePadEnd(void) {
    volatile s32 *r = (volatile s32 *)0x779480;
    r[0] = 15;
    if (sceSifCallRpc((void *)0x779240, 1, 0, (void *)0x779480, 0x80, (void *)0x779480, 0x80, 0, 0) < 0) return 0;
    s32 result = r[3];
    if (result == 1) { *(s32 *)D_00417170 = 0; return result; }
    return result;
}
