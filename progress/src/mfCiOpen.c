extern s8 D_004867C8[];
extern s8 D_004867F0[];
extern s8 D_00486818[];

void *mfci_alloc(void);
s32 mfci_call_errfn(s32, void *);
void mfci_reset_hn(void *);
char *strcpy(char *, const char *);

void *mfCiOpen(s8 *path, s32 unused, s32 mode)
{
    void *h;

    if (path == 0) {
        mfci_call_errfn(0, D_004867C8);
        return 0;
    }
    if (mode != 0) {
        mfci_call_errfn(0, D_004867F0);
        return 0;
    }
    h = mfci_alloc();
    if (h == 0) {
        mfci_call_errfn(0, D_00486818);
        return 0;
    }
    strcpy((char *)h + 0x1C, (const char *)path);
    mfci_reset_hn(h);
    return h;
}
