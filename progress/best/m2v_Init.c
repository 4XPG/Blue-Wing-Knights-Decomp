extern "C" void *D_1BDB7F0[1];
extern "C" char D_0047EBA8[];
extern "C" void M2VERR_Init(void);
extern "C" void M2VHDEC_Init(void);
extern "C" void m2vlib_InitWork(s32 n, s32 buf, u32 size);
extern "C" void m2vlib_InitObjTbl(void);

extern "C" void m2v_Init(s32 a0, s32 a1, s32 a2)
{
    D_1BDB7F0[0] = (void *)D_0047EBA8;
    M2VERR_Init();
    M2VHDEC_Init();
    m2vlib_InitWork(a0, a1, a2);
    return m2vlib_InitObjTbl();
}
