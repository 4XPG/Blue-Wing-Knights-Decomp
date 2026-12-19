/* identical to MWSFD_SetSfxCnvTbl (matched), with its names changed by decompdecomp */
extern int SFX_SetSplitField(int);

int MWSFD_SetSplitField(void *arg0) {
    return SFX_SetSplitField(*(int *)((char *)arg0 + 0xA8));
}
