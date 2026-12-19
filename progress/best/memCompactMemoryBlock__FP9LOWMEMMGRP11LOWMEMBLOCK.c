
void memCompactMemoryBlock(struct LOWMEMMGR *pManager, struct LOWMEMBLOCK *pBlock) {
    s32 prev = pBlock->m_iPrevious;
    s32 next;
    struct LOWMEMBLOCK *pPrevious;
    struct LOWMEMBLOCK *pNext;

    if (prev >= 0) {
        pPrevious = &pManager->m_pMemoryBlock[prev];
        if (pBlock->m_uAddress == pPrevious->m_uAddress + pPrevious->m_iSize) {
            pBlock->m_uAddress = pPrevious->m_uAddress;
            pBlock->m_iSize = pBlock->m_iSize + pPrevious->m_iSize;
            if (pPrevious->m_iPrevious >= 0) {
                pManager->m_pMemoryBlock[pPrevious->m_iPrevious].m_iNext = pPrevious->m_iNext;
            } else {
                pManager->m_iFreeMemoryBlock = pPrevious->m_iNext;
            }
            if (pPrevious->m_iNext >= 0) {
                pManager->m_pMemoryBlock[pPrevious->m_iNext].m_iPrevious = pPrevious->m_iPrevious;
            }
            pPrevious->m_iPrevious = -1;
            pPrevious->m_iNext = -1;
            pPrevious->m_iNext = pManager->m_iUnusedMemoryBlock;
            pPrevious->m_iPrevious = -1;
            pManager->m_iUnusedMemoryBlock = prev;
        }
    }

    next = pBlock->m_iNext;
    if (next >= 0) {
        pNext = &pManager->m_pMemoryBlock[next];
        if (pNext->m_uAddress == pBlock->m_uAddress + pBlock->m_iSize) {
            pBlock->m_iSize = pBlock->m_iSize + pNext->m_iSize;
            if (pNext->m_iPrevious >= 0) {
                pManager->m_pMemoryBlock[pNext->m_iPrevious].m_iNext = pNext->m_iNext;
            } else {
                pManager->m_iFreeMemoryBlock = pNext->m_iNext;
            }
            if (pNext->m_iNext >= 0) {
                pManager->m_pMemoryBlock[pNext->m_iNext].m_iPrevious = pNext->m_iPrevious;
            }
            pNext->m_iPrevious = -1;
            pNext->m_iNext = -1;
            pNext->m_iNext = pManager->m_iUnusedMemoryBlock;
            pNext->m_iPrevious = -1;
            pManager->m_iUnusedMemoryBlock = next;
        }
    }
}
