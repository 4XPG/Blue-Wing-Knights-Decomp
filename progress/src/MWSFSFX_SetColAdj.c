/* identical to MWSFD_SetSfxCnvTbl (matched), with its names changed by decompdecomp */
extern int SFX_SetColAdj(int);

int MWSFSFX_SetColAdj(void *arg0) {
    return SFX_SetColAdj(*(int *)((char *)arg0 + 0xA8));
}
