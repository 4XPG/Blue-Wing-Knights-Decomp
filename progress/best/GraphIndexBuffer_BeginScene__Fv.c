extern "C" {
extern int graphObjMgr_Enumerate__FP12GRAPHOBJ_MGRPFPvi_vi(void *, void *, int);
extern void graphIndexBuffer_beginSceneCallback__FPvi(void *, int);
}
extern char D_004F58F0[16];

int GraphIndexBuffer_BeginScene(void) {
    return graphObjMgr_Enumerate__FP12GRAPHOBJ_MGRPFPvi_vi(D_004F58F0, (void *)graphIndexBuffer_beginSceneCallback__FPvi, 0);
}
