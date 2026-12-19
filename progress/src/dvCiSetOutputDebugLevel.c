extern int D_0042E908[4];
void dvCiSetOutputDebugLevel(int arg0) { D_0042E908[0] = arg0; }

extern volatile int D_0042DC0C[4];
void dvCiSetDvdLayer(u32 arg0) { D_0042DC0C[0] = arg0; if (arg0 >= 2U) D_0042DC0C[0] = 0; }

extern void dvci_call_errfn(s32, void *);
extern char D_00485E48[32];
s32 dvCiGetNumTr(void *arg0) {
    if (arg0 == NULL) {
        dvci_call_errfn(0, D_00485E48);
        return 0;
    }
    if (*(s8 *)((char *)arg0 + 2) != 1) return 0;
    return *(s32 *)((char *)arg0 + 0x14) << 11;
}

struct DVCI_FSTATE { int a; int size; char rest[0x28]; };
extern void dvci_get_fstate(void *, struct DVCI_FSTATE *);
extern void dvci_conv_fname(void *, char *);
extern int SRD_SetHistory(int);
extern int sceCdSync(int);
extern int dvCiCdSearchFile(struct DVCI_FSTATE *, char *);
extern int scePrintf(const char *, ...);
extern int D_0042E908_[4];
extern char D_0042E7C0[32];
extern char D_00485D18[32];
int dvci_getfilesize32(void *arg0) {
    struct DVCI_FSTATE fst;
    dvci_get_fstate(arg0, &fst);
    if (fst.size == 0) {
        dvci_conv_fname(arg0, D_0042E7C0);
        SRD_SetHistory(0x8400);
        sceCdSync(0);
        SRD_SetHistory(0x8401);
        if (dvCiCdSearchFile(&fst, D_0042E7C0) == 0) {
            if (D_0042E908_[0] != 2) {
                scePrintf(D_00485D18, D_0042E7C0);
            }
            return 0;
        }
        return fst.size;
    }
    return fst.size;
}
