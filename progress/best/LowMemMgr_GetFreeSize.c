unsigned int LowMemMgr_GetFreeSize(struct LOWMEMMGR *pManager) {
    struct LOWMEMBLOCK *pBlock;
    unsigned int nFreeSize;
    int iBlock;
    nFreeSize = 0;
    iBlock = pManager->m_iFreeMemoryBlock;
    while (iBlock >= 0) {
        pBlock = &pManager->m_pMemoryBlock[iBlock];
        nFreeSize += pBlock->m_iSize;
        iBlock = pBlock->m_iNext;
    }
    return nFreeSize;
}
