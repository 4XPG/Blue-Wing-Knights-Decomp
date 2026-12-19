/* identical to acos (matched), with its names changed by decompdecomp */
extern double SJCRS_Unlock(double);

double LSC_UnlockCrs(double x) {
    return SJCRS_Unlock(x);
}
