extern s32 SFH_AnlyHdrSiz[16];
extern s32 SFH_AnlyPackType[16];
extern s32 SFH_AnlyPketSizLen[16];
extern s32 SFH_AnlyPackSiz[16];
s32 sfhds_CallN(void *, s32 *);
void sfhds_AnlyHead(void *arg0, s32 *out) {
    s32 v;
    out[4] = sfhds_CallN(arg0, SFH_AnlyHdrSiz);
    out[5] = sfhds_CallN(arg0, SFH_AnlyPackType);
    v = sfhds_CallN(arg0, SFH_AnlyPketSizLen);
    out[6] = v;
    if (v == -1) out[6] = 2;
    out[7] = sfhds_CallN(arg0, SFH_AnlyPackSiz);
}
