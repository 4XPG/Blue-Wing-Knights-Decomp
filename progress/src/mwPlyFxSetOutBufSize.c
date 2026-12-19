typedef struct PadSub_ { char pad[0x10]; s32 active; char rest[8]; } PadSub_;
typedef struct PadPort_ { PadSub_ slots[4]; } PadPort_;
extern PadPort_ D_779290[];
extern void *scePadGetDmaStr(s32, s32);

s32 scePadGetFrameCount(s32 arg0, s32 arg1) {
    if (D_779290[arg0].slots[arg1].active == 0)
        return 0;
    return *(s32 *)((char *)scePadGetDmaStr(arg0, arg1) + 0x58);
}

extern void *memcpy(void *, const void *, unsigned int);
s32 scePadRead(s32 arg0, s32 arg1, void *arg2) {
    void *dma;
    s32 size;
    if (D_779290[arg0].slots[arg1].active == 0)
        return 0;
    dma = scePadGetDmaStr(arg0, arg1);
    size = *(s32 *)((char *)dma + 0x60);
    memcpy(arg2, dma, size);
    return size;
}

u8 scePadGetState(s32 arg0, s32 arg1) {
    u8 state;
    void *dma;
    if (D_779290[arg0].slots[arg1].active == 0)
        return 0x63;
    dma = scePadGetDmaStr(arg0, arg1);
    state = *((u8 *)dma + 0x70);
    if (state == 6 && *((u8 *)dma + 0x71) == 2)
        return 5;
    return state;
}

extern s32 MWSFD_IsEnableHndl(void *);
extern s32 MWSFSFX_GetSfxHn(s32);
extern s32 MWSFSVM_Error(void *);
extern s32 SFX_SetOutBufSize(s32, s32, s32);
extern char D_00480470[];
s32 mwPlyFxSetOutBufSize(s32 arg0, s32 arg1, s32 arg2) {
    if (MWSFD_IsEnableHndl((void *)arg0) == 0)
        return MWSFSVM_Error(D_00480470);
    return SFX_SetOutBufSize(MWSFSFX_GetSfxHn(arg0), arg1, arg2);
}
