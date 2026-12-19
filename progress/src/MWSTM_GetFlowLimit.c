/* identical to acos (matched), with its names changed by decompdecomp */
extern double ADXSTM_GetBufSize(double);

double MWSTM_GetFlowLimit(double x) {
    return ADXSTM_GetBufSize(x);
}
