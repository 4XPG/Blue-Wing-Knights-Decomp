extern int SFX_SetCnvTable(int);

int MWSFD_SetSfxCnvTbl(void *arg0) {
    return SFX_SetCnvTable(*(int *)((char *)arg0 + 0xA8));
}
