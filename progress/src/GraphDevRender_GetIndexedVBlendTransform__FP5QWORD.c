extern s32 D_004B31C0;
extern "C" void GraphDevRender_GetWorldTransform__FiiP12tagZXGMATRIX(s32, s32, void *);
extern "C" void *GraphDevRender_GetIndexedVBlendTransform__FP5QWORD(void *p) {
    GraphDevRender_GetWorldTransform__FiiP12tagZXGMATRIX(0, *(s32*)((char*)D_004B31C0 + 0x298), p);
    return (char *)p + 0x240;
}
