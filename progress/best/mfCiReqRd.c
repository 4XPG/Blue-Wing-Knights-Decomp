extern s8 D_00486888[];
extern s8 D_004868A8[];
extern s8 D_004868C8[];

void *memcpy(void *, const void *, unsigned int);
void *memset(void *, int, unsigned int);
void mfCrsLock();
void mfCrsUnlock();
s32 mfci_call_errfn(s32, void *);
s32 mfci_get_adr_size(s8 *, s32 *);

typedef struct {
    s8 unk00;
    s8 state;
    s8 pad[2];
    s32 blksize;
    s32 unk08;
    s32 size;
    s32 pos;
    s32 unk14;
    s32 n;
    s8 name[0x14];
    s32 unk30;
    s32 unk34;
} MfCiHandle;

s32 mfCiReqRd(MfCiHandle *h, s32 nsct, s8 *buf)
{
    s32 avail;
    s32 n;
    s32 ofs;
    s32 total;
    s32 c;
    s8 *adr;

    if (h == 0) {
        mfci_call_errfn((s32)h, D_00486888);
        return 0;
    }
    if (nsct < 0) {
        mfci_call_errfn((s32)h, D_004868A8);
        return 0;
    }
    if (buf == 0) {
        mfci_call_errfn((s32)h, D_004868C8);
        return 0;
    }
    if (nsct == 0) {
        h->state = 1;
        return 0;
    }
    mfCrsLock();
    h->unk14 = 0;
    n = h->size - h->pos;
    if (nsct < n)
        n = nsct;
    ofs = h->pos * h->blksize;
    total = n * h->blksize;
    h->n = n;
    if (total == 0) {
        h->state = 1;
        mfCrsUnlock();
        return 0;
    }
    h->unk30 = ofs;
    h->unk34 = total;
    h->state = 2;
    adr = (s8 *)mfci_get_adr_size(h->name, &avail);
    c = h->unk34;
    if (avail - h->unk30 < c)
        c = avail - h->unk30;
    memcpy(buf, adr + h->unk30, c);
    memset(buf + c, 0, h->unk34 - c);
    n = h->n;
    h->state = 1;
    h->pos = h->pos + n;
    h->unk14 = n * h->blksize;
    mfCrsUnlock();
    return h->n;
}
