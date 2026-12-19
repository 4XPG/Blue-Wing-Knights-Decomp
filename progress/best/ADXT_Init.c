typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

extern s32 D_004203D0[16];
extern s32 D_004203E8[16];
extern s32 D_004203F0[16];
extern s32 D_004203F4[16];
extern s32 D_004203F8[16];
extern s32 D_004203FC[16];
extern u8 D_00420400[];
extern void adxini_lscerr_cbfn(void);
extern void adxini_rnaerr_cbfn(void);
extern void adxt_exec_main_nothrd(void);
extern void adxt_exec_main_thrd(void);
extern void adxt_exec_tsvr(void);
extern void adxt_exec_fssvr(void);

extern void ADXCRS_Init(s32);
extern void ADXCRS_Lock(void);
extern void ADXCRS_Unlock(void);
extern void ADXERR_Init(void);
extern void ADXF_Init(void);
extern s32 ADXM_IsSetupThrd(void);
extern void ADXRNA_EntryErrFunc(void *, s32);
extern void ADXRNA_Init(void);
extern void ADXSJD_Init(void);
extern void ADXSTM_Init(void);
extern void LSC_EntryErrFunc(void *, s32);
extern void LSC_Init(void);
extern void SJMEM_Init(void);
extern void SJRBF_Init(void);
extern void SJUNI_Init(void);
extern void SVM_Init(void);
extern s32 SVM_SetCbSvr(s32, void *, s32);
extern void SVM_SetCbSvrId(s32, s32, void *, s32);
extern void *memset(void *, s32, u32);

void ADXT_Init(void) {
    s32 t;

    if (D_004203E8[0] == 0) {
        ADXCRS_Init(D_004203D0[0]);
        ADXCRS_Lock();
        SJUNI_Init();
        SJRBF_Init();
        SJMEM_Init();
        ADXERR_Init();
        ADXSTM_Init();
        ADXSJD_Init();
        ADXF_Init();
        ADXRNA_Init();
        LSC_Init();
        SVM_Init();
        ADXRNA_EntryErrFunc((void *)adxini_rnaerr_cbfn, 0);
        LSC_EntryErrFunc((void *)adxini_lscerr_cbfn, 0);
        memset(D_00420400, 0, 0xC40);
        t = ADXM_IsSetupThrd();
        if (t == 1 && D_004203F4[0] == t) {
            SVM_SetCbSvrId(2, 1, (void *)adxt_exec_tsvr, 0);
            D_004203F8[0] = SVM_SetCbSvr(4, (void *)adxt_exec_fssvr, 0);
            D_004203F0[0] = SVM_SetCbSvr(5, (void *)adxt_exec_main_thrd, 0);
        } else {
            D_004203F0[0] = SVM_SetCbSvr(5, (void *)adxt_exec_main_nothrd, 0);
        }
        D_004203FC[0] = 0;
        ADXCRS_Unlock();
    }
    D_004203E8[0] += 1;
}
