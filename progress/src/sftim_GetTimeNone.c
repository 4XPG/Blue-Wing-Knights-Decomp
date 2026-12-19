extern int SFTIM_ChkRegularTime(void *);
int sftim_GetTimeNone(void *arg0, s32 *a, s32 *b) {
    if (SFTIM_ChkRegularTime(arg0) != 0) { *a = -2; *b = 1; return 0; }
    return 0;
}
