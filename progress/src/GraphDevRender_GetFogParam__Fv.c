extern void (*D_00412C20[28])(unsigned int);
extern s32 D_004B31C0;
extern "C" void GraphDevRender_GetWorldTransform__FiiP12tagZXGMATRIX(s32, s32, void *);

extern "C" void zxGraphDev_SetRenderState(s32 state, u32 value) {
    void (*f)(unsigned int) = D_00412C20[state];
    if (f != NULL) f(value);
}

extern "C" s32 GraphDevRender_GetIndexedVBlendTransform__FP5QWORD(void *pQword) {
    GraphDevRender_GetWorldTransform__FiiP12tagZXGMATRIX(0, *(s32*)((char*)D_004B31C0 + 0x298), pQword);
    return (s32)((char*)pQword + 0x240);
}

extern "C" s32 GraphDevRender_GetVBlendTransform__FP5QWORD(void *pQword) {
    GraphDevRender_GetWorldTransform__FiiP12tagZXGMATRIX(0, 4, pQword);
    return (s32)((char*)pQword + 0x100);
}

extern "C" s32 GraphDevRender_GetFogParam__Fv(void) {
    return (s32)((char*)D_004B31C0 + 0x2E0);
}
