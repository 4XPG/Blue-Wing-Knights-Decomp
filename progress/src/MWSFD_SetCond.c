
extern int SFD_SetCond(s32);
int MWSFD_SetCond(void *arg0) {
    s32 var_2;
    var_2 = 0;
    if (arg0 != NULL) {
        var_2 = *(s32 *)((char *)arg0 + 0x40);
    }
    return SFD_SetCond(var_2);
}
