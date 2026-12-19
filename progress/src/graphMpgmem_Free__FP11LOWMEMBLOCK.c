extern struct LOWMEMBLOCK D_4F3F30;
extern void LowMemMgr_Lock(struct LOWMEMBLOCK *, struct LOWMEMBLOCK *);
extern void LowMemMgr_Free(struct LOWMEMBLOCK *, struct LOWMEMBLOCK *);
void graphMpgmem_Lock__FP11LOWMEMBLOCK(struct LOWMEMBLOCK *pBlock) {
    LowMemMgr_Lock(&D_4F3F30, pBlock);
}
void graphMpgmem_Free__FP11LOWMEMBLOCK(struct LOWMEMBLOCK *pBlock) {
    LowMemMgr_Free(&D_4F3F30, pBlock);
}
