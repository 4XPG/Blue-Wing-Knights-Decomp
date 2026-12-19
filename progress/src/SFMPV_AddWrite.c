/* identical to SFMPV_GetWrite (matched), with its names changed by decompdecomp */
extern int SFLIB_SetErr(int, int);
int SFMPV_AddWrite(int arg0) { return SFLIB_SetErr(arg0, 0xFF000F0D); }
