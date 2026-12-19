/* identical to acos (matched), with its names changed by decompdecomp */
extern double ADXM_SetCbErr(double);

double mwPlyEntryErrFn(double x) {
    return ADXM_SetCbErr(x);
}
