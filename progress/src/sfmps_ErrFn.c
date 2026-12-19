/* identical to acos (matched), with its names changed by decompdecomp */
extern double SFLIB_SetErr(double);

double sfmps_ErrFn(double x) {
    return SFLIB_SetErr(x);
}
