extern int SFSET_GetCond(int, int);
extern int SFTIM_IsVideoTerm(int);
s32 sfvom_IsTerm(s32 arg0) {
    if (SFSET_GetCond(arg0, 0xF) == 0) return 1;
    return SFTIM_IsVideoTerm(arg0) != 0;
}
