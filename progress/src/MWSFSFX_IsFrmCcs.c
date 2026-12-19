/* identical to MWSFD_SetSfxCnvTbl (matched), with its names changed by decompdecomp */
extern int SFX_GetTypeCcs(int);

int MWSFSFX_IsFrmCcs(void *arg0) {
    return SFX_GetTypeCcs(*(int *)((char *)arg0 + 0xA8));
}
