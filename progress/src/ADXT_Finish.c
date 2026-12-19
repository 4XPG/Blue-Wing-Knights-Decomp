extern s32 D_004203E8[4];
extern volatile s32 D_0042D43C[4];
extern s32 D_004203F8[4];
extern s32 D_004203F0[4];
extern void ADXRNA_Finish(void);
extern void ADXF_Finish(void);
extern void ADXSTM_Finish(void);
extern void LSC_Finish(void);
extern void ADXCRS_Lock(void);
extern void SVM_DelCbSvr(s32, s32);
extern void SVM_Finish(void);
extern void ADXSJD_Finish(void);
extern void ADXERR_Finish(void);
extern void SJMEM_Finish(void);
extern void SJRBF_Finish(void);
extern void SJUNI_Finish(void);
extern void ADXCRS_Unlock(void);

void ADXT_Finish(void)
{
    s32 temp;

    temp = D_004203E8[0] - 1;
    D_004203E8[0] = temp;
    if (temp != 0)
        return;
    D_0042D43C[0] = 0;
    ADXRNA_Finish();
    ADXF_Finish();
    ADXSTM_Finish();
    LSC_Finish();
    ADXCRS_Lock();
    SVM_DelCbSvr(2, 1);
    SVM_DelCbSvr(4, D_004203F8[0]);
    SVM_DelCbSvr(5, D_004203F0[0]);
    SVM_Finish();
    ADXSJD_Finish();
    ADXERR_Finish();
    SJMEM_Finish();
    SJRBF_Finish();
    SJUNI_Finish();
    ADXCRS_Unlock();
    D_0042D43C[0] = 1;
}
