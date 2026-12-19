typedef signed char s8;
typedef short s16;
typedef int s32;

typedef struct MfciHn {
    s8 f0;
    s8 f1;
    s16 f2;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s8 f1C[4];
} MfciHn;

s32 mfCiGetFileSize(void *);

void mfci_reset_hn(MfciHn *h)
{
    h->f4 = 0x800;
    h->f8 = mfCiGetFileSize(h->f1C);
    h->fC = (h->f8 + h->f4 - 1) / h->f4;
    h->f10 = 0;
    h->f18 = 0;
    h->f14 = 0;
    h->f0 = 1;
    h->f1 = 0;
}
