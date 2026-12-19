extern int MWSTM_GetStat(int);
extern int SFD_TermSupply(int);
int mwPlyChkSupply(void *arg0) {
    int h = *(int *)((char *)arg0 + 0x40);
    int v = *(int *)((char *)arg0 + 0x44);
    if (v != 0 && MWSTM_GetStat(v) == 3) return SFD_TermSupply(h);
}
