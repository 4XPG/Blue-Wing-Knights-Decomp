/* identical to acos (matched), with its names changed by decompdecomp */
extern double __ieee754_expf(double);

double expf(double x) {
    return __ieee754_expf(x);
}
