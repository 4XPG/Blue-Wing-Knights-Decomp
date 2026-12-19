/* identical to MWSFD_SetSfxCnvTbl (matched), with its names changed by decompdecomp */
extern int SFX_GetColAdj(int);

int MWSFD_GetColAdj(void *arg0) {
    return SFX_GetColAdj(*(int *)((char *)arg0 + 0xA8));
}
