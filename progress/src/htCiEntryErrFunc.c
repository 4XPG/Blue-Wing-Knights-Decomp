extern s32 D_0042EA9C[4];
extern s32 D_0042EAA0[4];
void htCiEntryErrFunc(s32 a, s32 b) { D_0042EA9C[0] = a; D_0042EAA0[0] = b; }

struct HT_FINF { int a; int field4; char rest[8]; };
extern void htci_get_finf(int, struct HT_FINF *);
extern void htci_conv_fname(int, char *);
extern int SRD_SetHistory(int);
extern int SRD_SceOpen(char *, int);
extern int SRD_SceClose(int);
extern char D_0042ED80[32];
int htCiIsExistFile(int arg0) {
    struct HT_FINF finf;
    int ret = 0;
    if (arg0 != 0) {
        htci_get_finf(arg0, &finf);
        if (finf.field4 != 0) {
            ret = 1;
        } else {
            htci_conv_fname(arg0, D_0042ED80);
            SRD_SetHistory(0x4200);
            int fd = SRD_SceOpen(D_0042ED80, 1);
            SRD_SetHistory(0x4201);
            if (fd >= 0) {
                SRD_SetHistory(0x4300);
                SRD_SceClose(fd);
                SRD_SetHistory(0x4301);
                ret = 1;
            }
        }
    }
    return ret;
}

extern s32 SVM_TestAndSet(s32 *);
extern s32 htCiExecHndl(s8 *);
extern s32 D_0042EAA4[4];
extern s8 D_0042EB10[0x30 * 13];
void htCiExecServer(void) {
    s8 *p; s32 i; s32 one;
    if (SVM_TestAndSet(D_0042EAA4) != 0) {
        one = 1;
        p = D_0042EB10;
        i = 0xC;
        do {
            if (*p == one) htCiExecHndl(p);
            i--;
            p += 0x30;
        } while (i >= 0);
        D_0042EAA4[0] = 0;
    }
}

extern s64 htCiGetFileSize64();
s64 htCiGetFileSize(void) { return (htCiGetFileSize64() << 0x20) >> 0x20; }
