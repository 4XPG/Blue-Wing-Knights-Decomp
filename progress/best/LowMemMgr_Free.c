extern "C" void memInsertMemoryBlock__FP9LOWMEMMGRPii(struct LOWMEMMGR *, s32 *, s32);
extern "C" void memCompactMemoryBlock__FP9LOWMEMMGRP11LOWMEMBLOCK(struct LOWMEMMGR *, struct LOWMEMBLOCK *);

void LowMemMgr_Free(struct LOWMEMMGR *mgr, struct LOWMEMBLOCK *blk) {
    struct LOWMEMBLOCK *base = mgr->m_pMemoryBlock;
    s32 prev = blk->m_iPrevious;
    s32 diff = (s8 *)blk - (s8 *)base;
    s32 iBlock = diff / 20 + ((u32)diff >> 31);
    if (prev >= 0) base[prev].m_iNext = blk->m_iNext;
    else mgr->m_iAllocatedMemoryBlock = blk->m_iNext;
    if (blk->m_iNext >= 0) base[blk->m_iNext].m_iPrevious = prev;
    blk->m_iPrevious = -1;
    blk->m_iNext = -1;
    memInsertMemoryBlock__FP9LOWMEMMGRPii(mgr, &mgr->m_iFreeMemoryBlock, iBlock);
    memCompactMemoryBlock__FP9LOWMEMMGRP11LOWMEMBLOCK(mgr, blk);
}
