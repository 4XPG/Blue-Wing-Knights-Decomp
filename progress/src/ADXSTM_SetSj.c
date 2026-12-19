extern int D_0042B8E4[4];
void ADXT_SetNumRetry(int arg0) { D_0042B8E4[0] = arg0; }

extern s32 SVM_TestAndSet(s32 *);
extern void ADXSTMF_ExecHndl(void *);
extern s32 D_0042B8E0[4];
void ADXSTM_OpenCvfs(void *arg0) {
    if (*(s32 *)((char *)arg0 + 0x4C) != 0 && *(s32 *)((char *)arg0 + 8) == 0) {
        *(s8 *)((char *)arg0 + 0x41) = 1;
        do {
            if (SVM_TestAndSet(D_0042B8E0) == 1) {
                ADXSTMF_ExecHndl(arg0);
                D_0042B8E0[0] = 0;
            }
        } while (*(s8 *)((char *)arg0 + 0x41) != 0);
    }
}

extern int ADXSTM_Seek(void *, int);
int ADXSTM_SetOfst(void *arg0, int arg1) {
    *(int *)((char *)arg0 + 0xC) = arg1;
    return ADXSTM_Seek(arg0, 0);
}

extern void ADXCRS_Lock(void);
extern void ADXCRS_Unlock(void);
typedef s32 (*SJF)(void *, s32);
void ADXSTM_SetSj(void *arg0, void **arg1) {
    u32 v;
    s32 a;
    *(void **)((char *)arg0 + 4) = arg1;
    ADXCRS_Lock();
    a = (*(SJF *)((char *)*arg1 + 0x24))(arg1, 0);
    *(s32 *)((char *)arg0 + 0x3C) = a + (*(SJF *)((char *)*arg1 + 0x24))(arg1, 1);
    ADXCRS_Unlock();
    v = *(u32 *)((char *)arg0 + 0x3C);
    *(s32 *)((char *)arg0 + 0x14) = v;
    *(s32 *)((char *)arg0 + 0x18) = v;
}
