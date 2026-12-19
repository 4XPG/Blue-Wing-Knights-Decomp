extern void memInitializeMemoryBlock(struct LOWMEMMGR *);
void LowMemMgr_Detach(struct LOWMEMMGR *pManager) {
    pManager->m_uPoolAddress = 0;
    pManager->m_iPoolSize = 0;
    memInitializeMemoryBlock(pManager);
}
