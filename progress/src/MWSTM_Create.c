/* identical to atof (matched), with its names changed by decompdecomp */
extern double ADXSTM_Create(const char *s, char **end);
double MWSTM_Create(const char *s) { return ADXSTM_Create(s, 0); }
