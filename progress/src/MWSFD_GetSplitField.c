/* identical to MWSFD_SetSfxCnvTbl (matched), with its names changed by decompdecomp */
extern int SFX_GetSplitField(int);

int MWSFD_GetSplitField(void *arg0) {
    return SFX_GetSplitField(*(int *)((char *)arg0 + 0xA8));
}
