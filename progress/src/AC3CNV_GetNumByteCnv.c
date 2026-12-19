extern int ac3cnv_call_err(s32 *);
extern s32 D_00481F38[4];
extern s32 D_00481F10[4];

void AC3CNV_GetNumByteCnv(void *arg0, s32 *arg1, s32 *arg2) {
    if (arg0 == NULL) {
        ac3cnv_call_err(D_00481F38);
        return;
    }
    if (arg1 != NULL) {
        *arg1 = *(s32 *)((char *)arg0 + 0x1C);
    }
    if (arg2 != NULL) {
        *arg2 = *(s32 *)((char *)arg0 + 0x20);
    }
}

s32 AC3CNV_GetStat(void *arg0) {
    if (arg0 == NULL) {
        ac3cnv_call_err(D_00481F10);
        return -1;
    }
    return *(s32 *)((char *)arg0 + 4);
}

s32 ADX_DecodeInfoExADPCM2(void *p, s32 len, s16 *out) {
    u16 h, h2;
    s16 v;
    if (len < 0x12) return -1;
    h = *(u16 *)p;
    if ((u16)((h >> 8) | (h << 8)) != 0x8000) return -2;
    v = (s16)(((*(u16 *)((char *)p + 2) << 8) & 0xffffff00) | *(u8 *)((char *)p + 3));
    if (v < 0xE) return -1;
    h2 = *(u16 *)((char *)p + 0x10);
    *out = (u16)((h2 >> 8) | ((h2 << 8) & 0xffffff00));
    return 0;
}
