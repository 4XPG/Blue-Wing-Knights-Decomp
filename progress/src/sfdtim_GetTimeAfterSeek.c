/* identical to acos (matched), with its names changed by decompdecomp */
extern double SFTIM_GetTime(double);

double sfdtim_GetTimeAfterSeek(double x) {
    return SFTIM_GetTime(x);
}
