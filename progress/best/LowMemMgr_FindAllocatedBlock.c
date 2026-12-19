struct LOWMEMBLOCK *LowMemMgr_FindAllocatedBlock(struct LOWMEMMGR *mgr, unsigned int address){
    struct LOWMEMBLOCK *ret = 0;
    int prev = -1;
    int index = mgr->m_iAllocatedMemoryBlock;
    if (index >= 0) {
        do {
            struct LOWMEMBLOCK *block = &mgr->m_pMemoryBlock[index];
            if (address < block->m_uAddress) break;
            prev = index;
            index = block->m_iNext;
        } while (index >= 0);
    }
    if (prev >= 0) ret = &mgr->m_pMemoryBlock[prev];
    return ret;
}
