extern "C" void GraphDevRender_GetWorldTransform__FiiP12tagZXGMATRIX(s32, s32, void *);
extern "C" void *GraphDevRender_GetVBlendTransform__FP5QWORD(void *p) {
    GraphDevRender_GetWorldTransform__FiiP12tagZXGMATRIX(0, 4, p);
    return (char *)p + 0x100;
}
