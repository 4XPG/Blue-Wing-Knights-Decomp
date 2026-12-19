typedef void (*ZxFdFn)(s32);
extern ZxFdFn D_00412C20[16];
extern "C" void zxGraphDev_SetRenderState(s32 idx, s32 arg) {
    if (D_00412C20[idx] != 0) D_00412C20[idx](arg);
}
