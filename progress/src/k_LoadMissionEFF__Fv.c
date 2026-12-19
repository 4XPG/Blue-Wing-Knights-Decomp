extern "C" void _k_LoadTex__Fv(void);
extern "C" void _k_CreateVertexBuffer__Fv(void);
s32 D_004B3C94;
extern void (*D_0045BF90[])(void);

extern "C" void k_LoadMissionEFF__Fv(void) {
    _k_LoadTex__Fv();
    _k_CreateVertexBuffer__Fv();
    D_0045BF90[D_004B3C94]();
}
