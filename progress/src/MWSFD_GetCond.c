/* identical to MWSFD_SetCond (matched), with its names changed by decompdecomp */

extern int SFD_GetCond(s32);
int MWSFD_GetCond(void *arg0) {
    s32 var_2;
    var_2 = 0;
    if (arg0 != NULL) {
        var_2 = *(s32 *)((char *)arg0 + 0x40);
    }
    return SFD_GetCond(var_2);
}
