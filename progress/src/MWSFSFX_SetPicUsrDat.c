/* identical to MWSFD_SetSfxCnvTbl (matched), with its names changed by decompdecomp */
extern int SFX_SetPicUsrDat(int);

int MWSFSFX_SetPicUsrDat(void *arg0) {
    return SFX_SetPicUsrDat(*(int *)((char *)arg0 + 0xA8));
}
