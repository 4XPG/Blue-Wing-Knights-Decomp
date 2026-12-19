extern int D_0041E138[4];
extern void ADXF_Ocbi(int,int);
void adxf_CloseSjStm(void *obj) {
    char *p = (char *)obj;
    int *stream = *(int **)(p+8);
    int *vt;
    if (stream != 0 && p[2] == 0) {
        if (D_0041E138[0] == 1) {
            ADXF_Ocbi(*(int *)(p+0x24), *(int *)(p+0x28));
            stream = *(int **)(p+8);
        }
        vt = *(int **)stream;
        *(int **)(p+8) = 0;
        ((void (*)(int))vt[3])((int)stream);
    }
}

extern s32 ADXERR_CallErrFunc1(s32 *);
extern s32 D_00482E98[4];
s32 ADXF_Tell(void *arg0) {
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1(&D_00482E98[0]);
        return -3;
    }
    return *(s32 *)((char *)arg0 + 0x14);
}
