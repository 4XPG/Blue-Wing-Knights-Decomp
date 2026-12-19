extern "C" {
extern s32 D_004B31C0;
struct tagZXGCOLORVALUE *GraphDevRender_GetAmbient__Fv(void) {
    return (struct tagZXGCOLORVALUE *)((char *)D_004B31C0 + 0x2B0);
}
void graphDev_setIndexedVertexBlendMatrixNum__FUi(u32 value) {
    if (value == 0) value = 9;
    *(u32 *)((char *)D_004B31C0 + 0x298) = value;
}
void graphDev_getIndexedVertexBlendMatrixNum__FPUi(u32 *p) {
    *p = *(u32 *)((char *)D_004B31C0 + (u32)0x298);
}
extern s32 D_00412C20[28];
void zxGraphDev_SetRenderState(s32 state, u32 value) {
    void (*fn)(u32) = (void (*)(u32))D_00412C20[state];
    if (fn) fn(value);
}
}
