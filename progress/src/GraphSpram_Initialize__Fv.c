extern "C" void *LowMemMgr_FindAllocatedBlock(void *, void *);
extern "C" void LowMemMgr_Unlock(void *, void *);
extern "C" void LowMemMgr_Free(void *, void *);
extern "C" void *LowMemMgr_Alloc(void *, unsigned int, unsigned int);
extern "C" void *LowMemMgr_Lock(void *, void *);
extern "C" void LowMemMgr_Create(void *, unsigned int, void *);
extern "C" void LowMemMgr_Attach(void *, unsigned int, unsigned int);
extern char D_004DC390[];
extern char D_004DC3B0[];

void GraphSpram_Free(void *pMemory) {
    void *pBlock = LowMemMgr_FindAllocatedBlock(D_004DC390, pMemory);
    if (pBlock != 0) {
        LowMemMgr_Unlock(D_004DC390, pBlock);
        LowMemMgr_Free(D_004DC390, pBlock);
    }
}

void *GraphSpram_Alloc(unsigned int uiSize) {
    void *pBlock = LowMemMgr_Alloc(D_004DC390, 0x10, uiSize);
    unsigned int uiMemAddress = 0;
    if (pBlock != 0) {
        uiMemAddress = (unsigned int)LowMemMgr_Lock(D_004DC390, pBlock);
    }
    return (void *)uiMemAddress;
}

void GraphSpram_Initialize(void) {
    LowMemMgr_Create(D_004DC390, 0x20, D_004DC3B0);
    LowMemMgr_Attach(D_004DC390, 0x70000000, 0x4000);
}
