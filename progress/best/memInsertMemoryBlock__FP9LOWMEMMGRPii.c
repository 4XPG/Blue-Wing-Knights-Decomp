void memInsertMemoryBlock(struct LOWMEMMGR *pManager, int *pHead, int iBlock)
{
    struct LOWMEMBLOCK *pBase = pManager->m_pMemoryBlock;
    int iNext = *pHead;
    int iPrevious = -1;
    struct LOWMEMBLOCK *pBlock = &pBase[iBlock];

    if (iNext >= 0) {
        do {
            struct LOWMEMBLOCK *pNext = &pBase[iNext];
            if (pNext->m_uAddress > pBlock->m_uAddress) {
                break;
            }
            iPrevious = iNext;
            iNext = pNext->m_iNext;
        } while (iNext >= 0);
    }

    pBlock->m_iPrevious = iPrevious;
    pBlock->m_iNext = iNext;
    if (iPrevious >= 0) {
        pManager->m_pMemoryBlock[iPrevious].m_iNext = iBlock;
    } else {
        *pHead = iBlock;
    }
    if (iNext >= 0) {
        pManager->m_pMemoryBlock[iNext].m_iPrevious = iBlock;
    }
}
