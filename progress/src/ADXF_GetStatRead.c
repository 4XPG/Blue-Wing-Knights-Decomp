extern int D_0041E138;
void ADXF_SetOcbiSw(int arg0) { D_0041E138 = arg0; }

extern int ADXERR_CallErrFunc1(void *);
extern char D_00482FC8[];
int ADXF_SetReqRdSct(void *arg0, int arg1) {
    if (*(signed char *)((char *)arg0 + 1) == 2)
        return ADXERR_CallErrFunc1(&D_00482FC8);
    *(int *)((char *)arg0 + 0x2C) = arg1;
}

extern int D_0041DD38[];
int ADXF_GetFnameFromPt(int arg0) { return D_0041DD38[arg0] + 0x10; }

extern int ADXSTM_GetReadFlg(int);
int ADXF_GetStatRead(void *arg0) {
    if (arg0 == NULL) return 0;
    int p = *(int *)((char *)arg0 + 4);
    if (p == 0) return 0;
    return ADXSTM_GetReadFlg(p);
}
