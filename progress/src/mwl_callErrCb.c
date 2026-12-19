/* identical to acos (matched), with its names changed by decompdecomp */
extern double SVM_CallErr1(double);

double mwl_callErrCb(double x) {
    return SVM_CallErr1(x);
}
