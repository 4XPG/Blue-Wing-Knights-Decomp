/* identical to acos (matched), with its names changed by decompdecomp */
extern double SJRBF_Init(double);

double sflib_InitBaseLib(double x) {
    return SJRBF_Init(x);
}
