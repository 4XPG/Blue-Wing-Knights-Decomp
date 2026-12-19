extern void memInsertMemoryBlock(struct LOWMEMMGR*, int*, int);
void LowMemMgr_Attach(struct LOWMEMMGR *mgr, unsigned int uPool, unsigned int iPoolSize){
    mgr->m_uPoolAddress = uPool;
    mgr->m_iPoolSize = iPoolSize;
    int iUnused = mgr->m_iUnusedMemoryBlock;
    struct LOWMEMBLOCK *pBlock;
    if (iUnused >= 0) {
        pBlock = &mgr->m_pMemoryBlock[iUnused];
        mgr->m_iUnusedMemoryBlock = pBlock->m_iNext;
        pBlock->m_iPrevious = -1;
        pBlock->m_iNext = -1;
    }
    pBlock = &mgr->m_pMemoryBlock[iUnused];
    pBlock->m_uAddress = uPool;
    pBlock->m_iSize = iPoolSize;
    memInsertMemoryBlock(mgr, &mgr->m_iFreeMemoryBlock, iUnused);
}
