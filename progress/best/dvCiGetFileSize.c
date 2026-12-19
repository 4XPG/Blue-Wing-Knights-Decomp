void dvci_get_fstate(void *p);
void dvci_conv_fname(void *fname, char *buf);
void SRD_SetHistory(int code);
int sceCdSync(int mode);
int dvCiCdSearchFile(void *pState, char *buf);
int scePrintf(char *fmt, ...);
void dvci_call_errfn(int code, char *str);
extern char D_0042E7C0[];
extern int D_0042E908;
extern char D_00485CE8[];
extern char D_00485D18[];
extern char D_00485D40[];
int dvCiGetFileSize(void *arg0)
{
    int state[12];
    register char *buf;
    char *errstr;
    if (arg0 == NULL) {
        errstr = D_00485CE8;
        goto err;
    }
    dvci_get_fstate(state);
    buf = D_0042E7C0;
    if (state[1] != 0) {
        return state[1];
    }
    dvci_conv_fname(arg0, buf);
    SRD_SetHistory(0x8200);
    sceCdSync(0);
    SRD_SetHistory(0x8201);
    if (dvCiCdSearchFile(state, buf) == 0) {
        if (D_0042E908 != 2) {
            scePrintf(D_00485D18, buf);
        }
        errstr = D_00485D40;
err:
        dvci_call_errfn(0, errstr);
        return 0;
    }
    return state[1];
}
