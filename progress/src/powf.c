/* identical to acos (matched), with its names changed by decompdecomp */
extern double __ieee754_powf(double);

double powf(double x) {
    return __ieee754_powf(x);
}
