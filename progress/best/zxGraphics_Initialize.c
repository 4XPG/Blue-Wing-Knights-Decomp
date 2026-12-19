u32 D_004B31DC;
extern void GraphMemory_Initialize(void *, u32);
extern void *GraphMemory_AllocAligned(u32, u32);
extern void GraphSpram_Initialize(void);
extern void GraphHandle_Initialize(void);
extern void GraphStream_Initialize(u32, u32);
extern void GraphMpg_Initialize(void);
extern void GraphObject_Initialize(void);
extern void GraphDev_Initialize(enum ZXGDISPLAYTYPE, struct tagZXGPRESENT_PARAMETERS *);
void zxGraphics_Initialize(enum ZXGDISPLAYTYPE displaytype, void *buf, u32 sizeCommon, u32 sizeMfifo, struct tagZXGPRESENT_PARAMETERS *pp) {
    void *pMfifo;
    GraphMemory_Initialize(buf, sizeCommon);
    D_004B31DC = sizeMfifo;
    pMfifo = GraphMemory_AllocAligned(D_004B31DC, D_004B31DC);
    GraphSpram_Initialize();
    GraphHandle_Initialize();
    GraphStream_Initialize((u32)pMfifo, sizeMfifo);
    GraphMpg_Initialize();
    GraphObject_Initialize();
    GraphDev_Initialize(displaytype, pp);
}
