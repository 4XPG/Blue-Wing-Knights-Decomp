/* identical to acos (matched), with its names changed by decompdecomp */
extern double __ieee754_log(double);

double log(double x) {
    return __ieee754_log(x);
}
