extern s32 D_0042B8E8[];
void adxstm_sj_internal_error(void) { D_0042B8E8[0] += 1; }

void ADXSTM_SetEos(void *arg0, s32 arg1) {
    s32 t3, t2;
    if (arg1 >= 0) {
        *(s32 *)((char *)arg0 + 0x2C) = arg1;
        return;
    }
    t3 = *(s32 *)((char *)arg0 + 0x10);
    t2 = (s32)((t3 < 0) ? (t3 + 0x7FF) : t3) >> 0xB;
    *(s32 *)((char *)arg0 + 0x2C) = (s32)(t2 + ((t3 - (t2 << 0xB)) > 0));
}

void ADXSTM_EntryEosFunc(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((char *)arg0 + 0x38) = arg2;
    *(s32 *)((char *)arg0 + 0x34) = arg1;
}

extern void cvFsStopTr(s32);
extern void SVM_Lock(void);
extern void SVM_Unlock(void);
extern void ADXSTM_StopNw(void *);
extern void ADXSTM_ExecServer(void);
void ADXSTM_Stop(void *arg0) {
    s32 h = *(s32 *)((char *)arg0 + 8);
    if (h != 0 && *(s8 *)((char *)arg0 + 0x42) == 0) cvFsStopTr(h);
    SVM_Lock();
    *(s8 *)((char *)arg0 + 1) = 1;
    *(s8 *)((char *)arg0 + 2) = 0;
    *(s32 *)((char *)arg0 + 0x20) = 0;
    SVM_Unlock();
    ADXSTM_StopNw(arg0);
    do {
        ADXSTM_ExecServer();
    } while (*(s8 *)((char *)arg0 + 1) != 1 || *(s32 *)((char *)arg0 + 0x20) != 0);
}
