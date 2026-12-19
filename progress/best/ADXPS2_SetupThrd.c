extern void ADXM_SetupThrd(int *);
void ADXPS2_SetupThrd(int *arg0) {
    int param[6];
    int *p;
    if (arg0 != NULL) {
        param[0] = arg0[0];
        param[1] = arg0[1];
        param[2] = arg0[2];
        param[3] = arg0[2] + 1;
        param[4] = arg0[3];
        param[5] = 0x19;
        p = param;
    } else {
        p = 0;
    }
    ADXM_SetupThrd(p);
}
