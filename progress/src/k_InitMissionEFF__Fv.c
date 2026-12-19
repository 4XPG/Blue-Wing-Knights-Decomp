extern "C" void _k_ReleaseTex__Fv(void);
extern "C" void _k_ReleaseVertexBuffer__Fv(void);
extern "C" s32 *_k_Get_clip_data_renew__Fv(void);
extern "C" void *_k_CreateClipData__Fv(void);
extern "C" void kef_EntryPlayerDamage__Fv(void);

s32 D_004B3C94;
s32 D_004B3808;

extern void (*D_0045C510[])(void);
extern void (*D_0045C3B0[])(void);
extern void (*D_0045C250[])(void);
extern void (*D_0045C0F0[])(void);

extern "C" void k_ReleaseMissionEFF__Fv(void) {
    _k_ReleaseTex__Fv();
    _k_ReleaseVertexBuffer__Fv();
    D_0045C510[D_004B3C94]();
}

extern "C" void k_DrawMissionEFF__Fv(void) {
    *_k_Get_clip_data_renew__Fv() = 1;
    _k_CreateClipData__Fv();
    D_0045C3B0[D_004B3C94]();
}

extern "C" void k_MainMissionEFF__Fv(void) {
    D_0045C250[D_004B3C94]();
    D_004B3808 = D_004B3808 + 1;
    kef_EntryPlayerDamage__Fv();
}

extern "C" void k_InitMissionEFF__Fv(void) {
    D_0045C0F0[D_004B3C94]();
    D_004B3808 = 0;
}
