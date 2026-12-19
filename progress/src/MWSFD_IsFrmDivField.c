/* identical to MWSFD_SetSfxCnvTbl (matched), with its names changed by decompdecomp */
extern int SFX_GetTypeDivField(int);

int MWSFD_IsFrmDivField(void *arg0) {
    return SFX_GetTypeDivField(*(int *)((char *)arg0 + 0xA8));
}
