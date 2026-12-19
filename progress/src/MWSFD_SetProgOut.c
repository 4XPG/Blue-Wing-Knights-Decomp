/* identical to MWSFD_SetSfxCnvTbl (matched), with its names changed by decompdecomp */
extern int SFX_SetProgOut(int);

int MWSFD_SetProgOut(void *arg0) {
    return SFX_SetProgOut(*(int *)((char *)arg0 + 0xA8));
}
