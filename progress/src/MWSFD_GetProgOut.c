/* identical to MWSFD_SetSfxCnvTbl (matched), with its names changed by decompdecomp */
extern int SFX_GetProgOut(int);

int MWSFD_GetProgOut(void *arg0) {
    return SFX_GetProgOut(*(int *)((char *)arg0 + 0xA8));
}
