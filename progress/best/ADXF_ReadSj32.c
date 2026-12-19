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
extern void ADXERR_CallErrFunc1(char *);
extern int adxf_read_sj32(s8 *);
extern char D_00482C30[16];
extern char D_00482C58[16];
extern char D_00482C88[16];
int ADXF_ReadSj32(s8 *arg0, int arg1, int arg2) {
    char *err;
    int ret;
    s8 tmp;
    if (arg0 == NULL) { err = D_00482C30; goto b9; }
    if (arg1 < 0) { err = D_00482C58; goto b9; }
    if (arg2 != 0) {
        tmp = arg0[1];
        if (tmp == 2) return 0;
        ret = adxf_read_sj32(arg0);
        arg0[2] = 1;
        return ret;
    }
    err = D_00482C88;
b9:
    ADXERR_CallErrFunc1(err);
    return -3;
}
