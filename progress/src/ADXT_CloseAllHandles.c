/* identical to acos (matched), with its names changed by decompdecomp */
extern double ADXT_DestroyAll(double);

double ADXT_CloseAllHandles(double x) {
    return ADXT_DestroyAll(x);
}
