extern s32 sfhds_GetHd(char *);
extern void sfhds_CopyFhd(char *, s32);
extern void SFHDS_ProcessHdr(char *);
extern void sfhds_SetMvInf(char *);

void SFHDS_ReprocessHdr(char *arg0) {
    char *tmp = arg0 + 0x78;
    s32 hd = sfhds_GetHd(arg0);
    if (hd == 0) return;
    sfhds_CopyFhd(tmp, hd);
    SFHDS_ProcessHdr(tmp);
    sfhds_SetMvInf(arg0);
    return;
}
