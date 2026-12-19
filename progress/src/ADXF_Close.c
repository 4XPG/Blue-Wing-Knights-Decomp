extern void *memset(void *, int, unsigned int);
extern int adxf_SetCmdHstry(int, int, void *, int, int);
extern int ADXF_Stop(void *);
extern int ADXSTM_Destroy(int);
extern int ADXSTM_ReleaseFile(int);
void ADXF_Close(void *arg0) {
    s32 t;
    adxf_SetCmdHstry(3, 0, arg0, -1, -1);
    if (arg0 != NULL) {
        if (*(s8 *)((s8 *)arg0 + 1) == 2) ADXF_Stop(arg0);
        t = *(s32 *)((s8 *)arg0 + 4);
        if (t != 0) {
            *(s32 *)((s8 *)arg0 + 4) = 0;
            ADXSTM_ReleaseFile(t);
            ADXSTM_Destroy(t);
        }
        memset(arg0, 0, 0x44);
        adxf_SetCmdHstry(3, 1, arg0, -1, -1);
        return;
    }
}
