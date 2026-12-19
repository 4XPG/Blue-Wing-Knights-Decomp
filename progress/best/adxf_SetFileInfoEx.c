extern void ADXERR_CallErrFunc1(void *);
extern char D_00482BF8[16];
extern void ADXSTM_BindFile(int,int,int,int);
extern int ADXSTM_GetStat(int);
extern void ADXSTM_ReleaseFile(int);
extern int ADXSTM_GetFileLen(int);
int adxf_SetFileInfoEx(char *p, int arg1, int arg2) {
    int n, blocks;
    if (arg1 == 0) { ADXERR_CallErrFunc1(D_00482BF8); return -1; }
    *(int *)(p+0x38)=arg1;
    *(int *)(p+0x34)=arg2;
    ADXSTM_BindFile(*(int *)(p+4),0,0xfffff,0);
    *(int *)(p+0x14)=0;
    if (ADXSTM_GetStat(*(int *)(p+4)) == 4) { ADXSTM_ReleaseFile(*(int *)(p+4)); return -1; }
    n=ADXSTM_GetFileLen(*(int *)(p+4));
    *(int *)(p+0x3c)=0;
    *(int *)(p+0x10)=n;
    blocks=(n<0)?n+0x7ff:n;
    blocks >>= 11;
    *(int *)(p+0x40)=blocks;
    *(int *)(p+0xc)=blocks;
    return 0;
}
