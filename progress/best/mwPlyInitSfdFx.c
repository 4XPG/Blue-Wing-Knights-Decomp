extern "C" {
extern void MWSFSVM_Error(void *arg0);
extern void MWSFSVM_Init(void);
extern void ADXT_Init(void);
extern void SJRBF_Init(void);
extern void SJMEM_Init(void);
extern void SJUNI_Init(void);
extern s32 MWSTM_InitStatic(void);
extern void MWSFLIB_SetErrCode(s32 arg0);
extern void mwsflib_InitLibWork(void *arg0);
extern s32 mwPlySfdInit(s32 arg0);
extern void mwsflib_SetDefCond(void *arg0);
extern void LSC_Init(void);
extern void LSC_EntryErrFunc(void *arg0, s32 arg1);
extern void MWSFSFX_Init(void);
extern void mwsflib_SetSvrFunc(void *arg0);
extern s32 fptodp(float arg0);
extern s32 dpadd(s32 arg0, long long arg1);
extern s32 dptoli(s32 arg0);
extern void mwsflib_LscErrFunc(void);
extern s32 D_0047F580;
extern s32 D_0047F5A8;
extern s32 D_0047F5D0;
extern s32 D_0047F4E0;
extern s32 *D_1BDF120;
extern s32 D_0041A878;
extern s32 D_0041A87C;
extern s32 D_0041B984;
void mwPlyInitSfdFx(void *arg0) {
    s32 temp_2;
    if (arg0 == NULL) {
        MWSFSVM_Error(&D_0047F580);
        return;
    }
    *(volatile s32 **)0x01BDF120 = &D_0047F4E0;
    MWSFSVM_Init();
    temp_2 = *(s32 *)((char *)arg0 + 8) - 2;
    *(s32 *)((char *)arg0 + 8) = (temp_2 < 0) ? 0 : temp_2;
    if (D_0041A878 == 0) {
        ADXT_Init();
        SJRBF_Init();
        SJMEM_Init();
        SJUNI_Init();
        if (MWSTM_InitStatic() != 0) {
            MWSFLIB_SetErrCode(-0x65);
            MWSFSVM_Error(&D_0047F5A8);
        }
        mwsflib_InitLibWork(arg0);
        *(volatile s32 *)&D_0041B984 = 0;
        if (mwPlySfdInit(dptoli(dpadd(fptodp(*(float *)arg0 * 1000.0f), (long long)0xFF80 << 0x2E))) != 0) {
            MWSFSVM_Error(&D_0047F5D0);
        }
        D_0041A87C = 1;
        mwsflib_SetDefCond(arg0);
        LSC_Init();
        LSC_EntryErrFunc((void *)mwsflib_LscErrFunc, 0);
        MWSFSFX_Init();
        mwsflib_SetSvrFunc(arg0);
    }
    D_0041A878 += 1;
}
}
