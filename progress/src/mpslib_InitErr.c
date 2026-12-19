/* identical to acos (matched), with its names changed by decompdecomp */
extern double MPSLIB_InitErrInf(double);

double mpslib_InitErr(double x) {
    return MPSLIB_InitErrInf(x);
}
