extern int MWDMA_WaitEnd(int);
int mwrsc_WaitSprDmaEnd(void) { MWDMA_WaitEnd(8); return MWDMA_WaitEnd(9); }
