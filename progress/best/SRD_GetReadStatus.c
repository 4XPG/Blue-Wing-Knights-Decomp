extern s32 SRD_GetReadStatusDvd(s32);
extern s32 SRD_GetReadStatusHost(s32);
extern s8 D_0042CBB1[16];
s32 SRD_GetReadStatus(void) {
    s8 v = D_0042CBB1[0];
    if (v == 1) return SRD_GetReadStatusDvd(v) * 2;
    if (v == 2) return SRD_GetReadStatusHost(v);
    return 0;
}
