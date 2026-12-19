extern "C" {
extern char *D_004B319C;
extern char *D_004B31C0;
extern char D_004D7E70[];
extern void graphDevVu1_SetupTop__Fii(s32, s32);
extern void graphDevRender_ClearPipeline__FP13GDEVRPIPELINE(void *);
extern void graphDevRender_AttachPipelineArgPool__FP13GDEVRPIPELINEP1i(void *, void *, s32);
extern s64 graphDevRender_CalcRenderingType__Fv(void);
extern void GraphMpg_PurgeVertexShaderCode__Fv(void);
extern s32 GraphEtc_CalcVertexNum__F16ZXGPRIMITIVETYPEi(s32, s32);
extern void *GraphVertexBuffer_GetRawDataPtr__FUiii(s32, s32, s32);
extern void GraphDev_DrawPrimitive__FiP5QWORDi(s32, void *, s32);

void graphDevRender_Reset__Fv(void) {
    graphDevVu1_SetupTop__Fii(0, 0x29);
    *(s32 *)(D_004B319C + 8) = 0;
    *(s32 *)(D_004B319C + 0x10) = 0x52;
    *(s32 *)(D_004B319C + 0x14) = 0x212;
    *(s32 *)(D_004B319C + 0xC) = 0x52;
    *(s64 *)D_004B319C = 0;
    graphDevRender_ClearPipeline__FP13GDEVRPIPELINE(D_004B319C + 0x28);
    *(s64 *)(D_004B319C + 0x28) = (s64)(u32)-1;
    graphDevRender_AttachPipelineArgPool__FP13GDEVRPIPELINEP1i(D_004B319C + 0x28, D_004D7E70, 0x29);
    *(s32 *)(D_004B319C + 0x1C) = 0;
    *(s32 *)(D_004B319C + 0x20) = 0;
}

void graphDevRender_UpdateType__Fv(void) {
    *(s64 *)D_004B319C = graphDevRender_CalcRenderingType__Fv();
}

void graphDevRender_PurgeVertexShaderPipeline__Fv(void) {
    *(s64 *)(D_004B319C + 0x28) = (s64)(u32)-1;
    GraphMpg_PurgeVertexShaderCode__Fv();
}

void zxGraphDev_DrawPrimitive(s32 nStartVertex, s32 nPrimitiveCount) {
    s32 nVertexCount = GraphEtc_CalcVertexNum__F16ZXGPRIMITIVETYPEi(*(u8 *)(D_004B31C0 + 0x300) & 7, nStartVertex);
    void *pqwVertex = GraphVertexBuffer_GetRawDataPtr__FUiii(*(s32 *)(D_004B31C0 + 0x28), nStartVertex, nVertexCount);
    GraphDev_DrawPrimitive__FiP5QWORDi(nVertexCount, pqwVertex, *(s32 *)(D_004B31C0 + 0x28C));
}
}
