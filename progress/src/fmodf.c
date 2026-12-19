/* identical to acos (matched), with its names changed by decompdecomp */
extern double __ieee754_fmodf(double);

double fmodf(double x) {
    return __ieee754_fmodf(x);
}
