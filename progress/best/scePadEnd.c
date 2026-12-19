typedef struct PadSub_ { s32 dma; char pad[8]; s32 active; char rest[8]; } PadSub_;
typedef struct PadPort_ { PadSub_ slots[4]; } PadPort_;
extern PadPort_ D_779290[];
extern void SyncDCache(void *, void *);
void *scePadGetDmaStr(s32 arg0, s32 arg1) {
    char *base = (char *)&D_779290;
    s32 offset = arg0 * 0x70 + arg1 * 0x1c;
    void *temp_16 = *(void **)(base + offset);
    SyncDCache(temp_16, (char *)temp_16 + 0x100);
    return (char *)temp_16 + ((*(s32 *)((char *)temp_16 + 0x58) < *(s32 *)((char *)temp_16 + 0xd8)) << 7);
}
extern char D_779240[0x80];
extern volatile struct { s32 cmd; s32 port; s32 slot; s32 result; s32 flags; char rest[0x6c]; } D_779480;
extern s32 sceSifCallRpc(void *, s32, s32, void *, s32, void *, s32, s32, s32);
s32 scePadPortClose(s32 arg0, s32 arg1) {
    s32 *active = (s32 *)((char *)&D_779290 + arg0 * 0x70 + arg1 * 0x1c + 0x10);
    if (*active == 0)
        return 0;
    D_779480.cmd = 14;
    D_779480.port = arg0;
    D_779480.slot = arg1;
    D_779480.flags = 1;
    if (sceSifCallRpc(D_779240, 1, 0, (void *)&D_779480, 0x80, (void *)&D_779480, 0x80, 0, 0) >= 0) {
        *active = 0;
        return D_779480.result;
    }
    return 0;
}
extern volatile s32 D_00417170;
s32 scePadEnd(void) {
    s32 result;
    D_779480.cmd = 15;
    if (sceSifCallRpc(D_779240, 1, 0, (void *)&D_779480, 0x80, (void *)&D_779480, 0x80, 0, 0) < 0)
        return 0;
    result = D_779480.result;
    if (result == 1) {
        D_00417170 = 0;
        return result;
    }
    return result;
}
