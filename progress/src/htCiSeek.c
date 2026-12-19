extern void cvFsError(char *, ...);
extern void getDevName(char *, char *, char *);
extern void *variousProc(char *, char *, char *);
extern char D_00485268[], D_004852B8[], D_004852E0[];
s32 cvFsDeleteFile(char *arg0) {
    char storage[0x260];
    char *error;
    void *p;
    s32 (*fn)(char *);
    if (!arg0) { error = D_00485268; goto failed; }
    getDevName(storage, storage + 0x130, arg0);
    if (!storage[0x130]) { error = D_00485268; goto failed; }
    p = variousProc(storage, storage + 0x130, arg0);
    if (!p) cvFsError(D_004852B8);
    fn = *(s32 (**)(char *))((char *)p + 0x58);
    if (fn) return fn(storage + 0x130);
    error = D_004852E0;
failed:
    cvFsError(error);
    return -1;
}
extern char D_004855C0[], D_004855E8[], D_00485610[];
extern void *getDevice(void);
extern void *memset(void *, int, unsigned int);
void cvFsSetDefVol(s32 arg0, s32 arg1) {
    char storage[0x20];
    void *dev;
    void (*fn)(void *, s32, s32, s32);
    if (!arg0) { cvFsError(D_004855C0); return; }
    if (!arg1) { cvFsError(D_004855E8); return; }
    dev = getDevice();
    if (!dev) { cvFsError(D_00485610, 0, 0x14); return; }
    memset(storage, 0, 0x14);
    *(s32 *)(storage + 4) = arg1;
    fn = *(void (**)(void *, s32, s32, s32))((char *)dev + 0x60);
    if (fn) fn(storage, 6, 0, 0);
}
extern s32 SRD_SceClose(s32);
extern s32 SRD_SetHistory(s32);
extern s32 htCiStopTr(void);
extern void htci_free(void *);
extern s32 scePrintf(const char *, ...);
extern s32 D_0042EEC4;
extern char D_004862F8[];
void htCiClose(void *arg0) {
    s32 result;
    if (arg0 == 0) return;
    if (*(u8 *)((char *)arg0 + 2) >= 2) htCiStopTr();
    if (*(s8 *)((char *)arg0 + 1) == 0) {
        SRD_SetHistory(0x5000);
        result = SRD_SceClose(*(s32 *)((char *)arg0 + 0x18));
        SRD_SetHistory(0x5001);
        if (result < 0 && D_0042EEC4 == 0) scePrintf(D_004862F8);
    }
    *(s8 *)arg0 = 0;
    htci_free(arg0);
}
extern void htci_call_errfn(s32, void *);
extern char D_00486310[];
s32 htCiSeek(void *hn, s32 ofs, s32 whence) {
    s32 *h = (s32 *)hn;
    s32 pos, size;
    if (hn == 0) { htci_call_errfn(0, D_00486310); return 0; }
    if (whence == 0) h[7] = ofs;
    else if (whence == 2) h[7] = h[4] + ofs;
    else if (whence == 1) h[7] = h[7] + ofs;
    pos = h[7];
    size = h[4];
    h[10] = 0;
    if (pos >= size) pos = size;
    if (pos < 0) pos = 0;
    h[7] = pos;
    return pos;
}
