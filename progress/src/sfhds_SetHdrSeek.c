extern void *sfhds_GetHd(void);
extern void sfhds_CopyFhd(void *, void *);
void sfhds_SetHdrSeek(void *arg0) {
    void *hd = sfhds_GetHd();
    if (hd != 0) return sfhds_CopyFhd(hd, (s8 *)arg0 + 0x78);
}
