extern s32 MWSFD_IsEnableHndl(void *);
extern s32 MWSFSFX_GetSfxHn(s32);
extern s32 MWSFSVM_Error(void *);
extern s32 SFX_GetOutBufSize(s32, s32, s32);
extern char D_004804A8[];
s32 mwPlyFxGetOutBufSize(s32 arg0, s32 arg1, s32 arg2) {
    if (MWSFD_IsEnableHndl((void *)arg0) == 0)
        return MWSFSVM_Error(D_004804A8);
    return SFX_GetOutBufSize(MWSFSFX_GetSfxHn(arg0), arg1, arg2);
}

typedef struct PadSub_ { void *dma; char pad[8]; s32 active; char rest[8]; } PadSub_;
typedef struct PadPort_ { PadSub_ slots[4]; } PadPort_;
extern PadPort_ D_779290[];
extern void SyncDCache(void *, void *);
void *scePadGetDmaStr(s32 arg0, s32 arg1) {
    void *temp_16;
    temp_16 = D_779290[arg0].slots[arg1].dma;
    SyncDCache(temp_16, (char *)temp_16 + 0x100);
    return (char *)temp_16 + ((*(s32 *)((char *)temp_16 + 0x58) < *(s32 *)((char *)temp_16 + 0xD8)) << 7);
}

extern s32 D_779240;
extern s32 D_779480[];
extern s32 sceSifCallRpc(void *, s32, s32, void *, s32, void *, s32, void *, void *);
s32 scePadPortClose(s32 arg0, s32 arg1) {
    s32 *active = &D_779290[arg0].slots[arg1].active;
    if (*active == 0)
        return 0;
    D_779480[0] = 14;
    D_779480[1] = arg0;
    D_779480[2] = arg1;
    D_779480[4] = 1;
    if (sceSifCallRpc(&D_779240, 1, 0, D_779480, 0x80, D_779480, 0x80, 0, 0) >= 0) {
        *active = 0;
        return D_779480[3];
    }
    return 0;
}
extern s32 D_00417170;
s32 scePadEnd(void) {
    s32 status;
    D_779480[0] = 15;
    if (sceSifCallRpc(&D_779240, 1, 0, D_779480, 0x80, D_779480, 0x80, 0, 0) < 0)
        return 0;
    status = D_779480[3];
    if (status == 1)
        D_00417170 = 0;
    return status;
}
