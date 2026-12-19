extern int LowMemMgr_GetFreeSize(void *p);
extern s32 LowMemMgr_Alloc(void *mgr, u32 align, u32 size);
extern s32 LowMemMgr_Lock(void *mgr, s32 addr);
extern void LowMemMgr_Create(void *mgr, u32 size, void *buf);
extern void LowMemMgr_Attach(void *mgr, void *start, u32 size);
extern char D_4DC630[];
extern char D_4DC650[];

int GraphMemory_GetAvailableMemory(void) { return LowMemMgr_GetFreeSize(D_4DC630); }

void *GraphMemory_AllocAligned(u32 size, u32 align) {
    s32 addr = 0;
    s32 blk = LowMemMgr_Alloc(D_4DC630, align, size);
    if (blk) addr = LowMemMgr_Lock(D_4DC630, blk);
    return (void*)addr;
}

void *GraphMemory_Alloc(u32 size) {
    s32 addr = 0;
    s32 blk = LowMemMgr_Alloc(D_4DC630, 0x80, size);
    if (blk) addr = LowMemMgr_Lock(D_4DC630, blk);
    return (void*)addr;
}

void GraphMemory_Initialize(void *pool, u32 size) {
    u32 bottom = (u32)pool;
    u32 top = bottom + size;
    u32 rem = bottom & 0x7F;
    if (rem) bottom += 0x80 - rem;
    rem = top & 0x7F;
    if (rem) top -= rem;
    LowMemMgr_Create(D_4DC630, 0x800, D_4DC650);
    LowMemMgr_Attach(D_4DC630, (void*)bottom, top - bottom);
}
