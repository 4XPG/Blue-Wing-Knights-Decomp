extern s32 D_0041B970[];
extern char D_1BE3200[];
extern char D_1BDF200[];
extern int MWDMA_WaitEnd(int);
extern s32 MWSPR_SaveSprMem(s32, s32, void *);
extern s32 MWSPR_RestoreSprMem(void *, s32, s32);
extern int mwrsc_WaitSprDmaEnd(void);

void MWRSC_RestoreRsc(void) {
    if (D_0041B970[0] != 0) {
        mwrsc_WaitSprDmaEnd();
        MWSPR_SaveSprMem(0, 0x4000, D_1BE3200);
        MWDMA_WaitEnd(8);
        MWSPR_RestoreSprMem(D_1BDF200, 0x4000, 0);
        MWDMA_WaitEnd(9);
        D_0041B970[0] = 0;
    }
}

void MWRSC_SaveRsc(void) {
    if (D_0041B970[0] != 1) {
        mwrsc_WaitSprDmaEnd();
        MWSPR_SaveSprMem(0, 0x4000, D_1BDF200);
        MWDMA_WaitEnd(8);
        MWSPR_RestoreSprMem(D_1BE3200, 0x4000, 0);
        MWDMA_WaitEnd(9);
        D_0041B970[0] = 1;
    }
}
