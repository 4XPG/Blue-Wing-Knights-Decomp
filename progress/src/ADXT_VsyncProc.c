extern int D_004203F4[4];
void ADXT_ConfigVsyncSvr(int arg0) { D_004203F4[0] = arg0; }

extern u32 D_004203C8[4];
int ADXT_IsActiveFsSvr(void) { return D_004203C8[0] != 0; }

extern int D_004203FC[4];
extern int ADXT_ExecServer(void);
int ADXT_VsyncProc(void) { D_004203FC[0]++; return ADXT_ExecServer(); }

extern void ADXCRS_Lock(void);
extern int ADXCRS_Unlock(void);
extern void ADXSTM_ExecServer(void);
extern void cvFsExecServer(void);
extern void SRD_ExecServer(void);
extern void ADXF_ExecServer(void);
int ADXT_ExecFsSvr(void) {
    ADXCRS_Lock();
    if (D_004203C8[0] != 0) return ADXCRS_Unlock();
    D_004203C8[0] = 1;
    ADXCRS_Unlock();
    ADXSTM_ExecServer();
    D_004203C8[0] = 2;
    cvFsExecServer();
    D_004203C8[0] = 3;
    SRD_ExecServer();
    D_004203C8[0] = 4;
    cvFsExecServer();
    D_004203C8[0] = 5;
    ADXSTM_ExecServer();
    D_004203C8[0] = 6;
    ADXF_ExecServer();
    D_004203C8[0] = 0;
}
