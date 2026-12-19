extern struct LOWMEMBLOCK D_4FB970;
extern void LowMemMgr_Unlock(struct LOWMEMBLOCK *, struct LOWMEMBLOCK *);
extern void LowMemMgr_Lock(struct LOWMEMBLOCK *, struct LOWMEMBLOCK *);
extern void LowMemMgr_Free(struct LOWMEMBLOCK *, struct LOWMEMBLOCK *);
void graphGsmem_Unlock__FP11LOWMEMBLOCK(struct LOWMEMBLOCK *pBlock) {
    LowMemMgr_Unlock(&D_4FB970, pBlock);
}
void graphGsmem_Lock__FP11LOWMEMBLOCK(struct LOWMEMBLOCK *pBlock) {
    LowMemMgr_Lock(&D_4FB970, pBlock);
}
void graphGsmem_Free__FP11LOWMEMBLOCK(struct LOWMEMBLOCK *pBlock) {
    LowMemMgr_Free(&D_4FB970, pBlock);
}

extern void *LowMemMgr_Alloc(struct LOWMEMBLOCK *, u32, u32);
void *graphGsmem_Alloc__FUi(u32 size) {
    return LowMemMgr_Alloc(&D_4FB970, 0x20, size);
}
