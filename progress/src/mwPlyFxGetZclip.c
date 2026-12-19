/* identical to MWSFD_SetSfxCnvTbl (matched), with its names changed by decompdecomp */
extern int SFX_GetZclip(int);

int mwPlyFxGetZclip(void *arg0) {
    return SFX_GetZclip(*(int *)((char *)arg0 + 0xA8));
}
