struct HT_FINF { int a; int field4; char rest[8]; };
extern void htci_get_finf(int, struct HT_FINF *);
extern void htci_conv_fname(int, char *);
extern int SRD_SetHistory(int);
extern int SRD_SceOpen(char *, int);
extern int SRD_SceClose(int);
extern char D_0042ED80[32];
int htCiIsExistFile(int arg0) {
    struct HT_FINF finf;
    if (arg0 == 0) return 0;
    htci_get_finf(arg0, &finf);
    if (finf.field4 == 0) {
        htci_conv_fname(arg0, D_0042ED80);
        SRD_SetHistory(0x4200);
        int fd = SRD_SceOpen(D_0042ED80, 1);
        SRD_SetHistory(0x4201);
        if (fd < 0) return 0;
        SRD_SetHistory(0x4300);
        SRD_SceClose(fd);
        SRD_SetHistory(0x4301);
    }
    return 1;
}

extern s64 htCiGetFileSize64();
s64 htCiGetFileSize(void) {
    s64 v = htCiGetFileSize64();
    return (v << 0x20) >> 0x20;
}
