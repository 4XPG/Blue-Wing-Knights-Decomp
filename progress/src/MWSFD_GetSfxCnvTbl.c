/* identical to MWSFD_SetSfxCnvTbl (matched), with its names changed by decompdecomp */
extern int SFX_GetCnvTable(int);

int MWSFD_GetSfxCnvTbl(void *arg0) {
    return SFX_GetCnvTable(*(int *)((char *)arg0 + 0xA8));
}
