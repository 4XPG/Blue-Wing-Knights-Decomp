/* identical to acos (matched), with its names changed by decompdecomp */
extern double SFPLY_DecideSvrStat(double);

double SFD_GetSvrStat(double x) {
    return SFPLY_DecideSvrStat(x);
}
