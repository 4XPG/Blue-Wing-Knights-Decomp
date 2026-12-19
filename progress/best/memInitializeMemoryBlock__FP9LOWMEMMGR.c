int memInitializeMemoryBlock__FP9LOWMEMMGR(struct LOWMEMMGR *pManager) {
    struct LOWMEMBLOCK *pBlock = pManager->m_pMemoryBlock;
    int iBlock = 0;
    if (0 < pManager->m_iBlockSize - 1) {
        do {
            pBlock->m_uAddress = -1; pBlock->m_iSize = 0; pBlock->m_uLockCount = 0;
            pBlock->m_iPrevious = iBlock - 1; pBlock->m_iNext = iBlock + 1;
            iBlock++; pBlock++;
        } while (iBlock < pManager->m_iBlockSize - 1);
    }
    pBlock->m_uAddress = -1; pBlock->m_iSize = 0; pBlock->m_uLockCount = 0;
    pBlock->m_iPrevious = iBlock - 1; pBlock->m_iNext = -1;
    pManager->m_iAllocatedMemoryBlock = -1; pManager->m_iFreeMemoryBlock = -1; pManager->m_iUnusedMemoryBlock = 0;
    return 0;
}
