extern volatile int D_0042DC0C[4];
void dvCiSetDvdLayer(u32 arg0) {
    if (arg0 < 2U) D_0042DC0C[0] = arg0;
    else D_0042DC0C[0] = 0;
}

struct DVCI_FSTATE { int a; int size; char rest[0x28]; };
extern void dvci_get_fstate(void *, struct DVCI_FSTATE *);
extern void dvci_conv_fname(void *, char *);
extern int SRD_SetHistory(int);
extern int sceCdSync(int);
extern int dvCiCdSearchFile(struct DVCI_FSTATE *, char *);
extern int scePrintf(const char *, ...);
extern int D_0042E908[4];
extern char D_0042E7C0[32];
extern char D_00485D18[32];
int dvci_getfilesize32(void *arg0) {
    struct DVCI_FSTATE fst;
    int size;
    dvci_get_fstate(arg0, &fst);
    size = fst.size;
    if (size == 0) {
        dvci_conv_fname(arg0, D_0042E7C0);
        SRD_SetHistory(0x8400);
        sceCdSync(0);
        SRD_SetHistory(0x8401);
        if (dvCiCdSearchFile(&fst, D_0042E7C0) == 0) {
            if (D_0042E908[0] != 2) {
                scePrintf(D_00485D18, D_0042E7C0);
            }
            return 0;
        }
        return fst.size;
    }
    return size;
}
