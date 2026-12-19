extern s8 D_00486848[];

void mfCrsLock();
void mfCrsUnlock();
s32 mfci_call_errfn(s32, void *);

s32 mfCiSeek(void *hn, s32 ofs, s32 whence)
{
    s32 pos;
    s32 size;
    s32 *h = (s32 *)hn;

    if (hn == 0) {
        mfci_call_errfn(0, D_00486848);
        return 0;
    }
    mfCrsLock();
    if (whence == 0) {
        h[4] = ofs;
    } else if (whence == 2) {
        h[4] = h[3] + ofs;
    } else if (whence == 1) {
        h[4] = h[4] + ofs;
    }
    size = h[3];
    pos = h[4];
    if (pos >= size)
        pos = size;
    if (pos < 0)
        pos = 0;
    h[4] = pos;
    mfCrsUnlock();
    return h[4];
}
