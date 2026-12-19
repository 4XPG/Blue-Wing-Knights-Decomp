/* identical to MWSFD_SetSfxCnvTbl (matched), with its names changed by decompdecomp */
extern int SFX_SetZclip(int);

int mwPlyFxSetZclip(void *arg0) {
    return SFX_SetZclip(*(int *)((char *)arg0 + 0xA8));
}
