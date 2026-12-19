extern "C" {
extern void dvci_call_errfn(s32, void *);
extern char D_00485E48[];

s8 dvCiGetStat(void *arg0) {
    if (arg0 == 0) { dvci_call_errfn(0, D_00485E48); return 0; }
    return *(s8 *)((char *)arg0 + 2);
}

s32 dvCiTell(void *arg0) {
    if (arg0 == 0) { dvci_call_errfn(0, D_00485E48); return 0; }
    return *(s32 *)((char *)arg0 + 0xC);
}

s32 dvCiSeek(void *hn, s32 ofs, s32 whence) {
    s32 pos, size;
    s32 *h = (s32 *)hn;
    if (hn == 0) { dvci_call_errfn(0, D_00485E48); return 0; }
    if (whence == 0) h[3] = ofs;
    else if (whence == 2) h[3] = h[2] + ofs;
    else if (whence == 1) h[3] = h[3] + ofs;
    size = h[2];
    pos = h[3];
    h[5] = 0;
    if (pos >= size) pos = size;
    if (pos < 0) pos = 0;
    h[3] = pos;
    return pos;
}

s64 dvci_getnumtr_lower(void *arg0) {
    return (s64)(s16)(*(s32 *)((char *)arg0 + 0x14) << 11);
}
}
