extern void cvFsError(char *, ...);
extern void getDevName(char *, char *, char *);
extern void *variousProc(char *, char *, char *);
extern char D_00485268[], D_004852B8[], D_004852E0[];
s32 cvFsDeleteFile(char *arg0) {
    char storage[0x260]; char *error; void *p; s32 (*fn)(char *);
    if (!arg0) { error=D_00485268; goto failed; }
    getDevName(storage,storage+0x130,arg0);
    if (!storage[0x130]) { error=D_00485268; goto failed; }
    p=variousProc(storage,storage+0x130,arg0);
    if (!p) cvFsError(D_004852B8);
    fn=*(s32 (**)(char *))((char *)p+0x58);
    if (fn) return fn(storage+0x130);
    error=D_004852E0;
failed: cvFsError(error); return -1;
}
extern char D_004855C0[], D_004855E8[], D_00485610[];
extern void *getDevice(void);
extern void *memset(void *, int, unsigned int);
void cvFsSetDefVol(s32 arg0,s32 arg1) {
    char storage[0x20]; s32 volume=arg1; void *dev; void (*fn)(void *,s32,s32,s32);
    if (!arg0) { cvFsError(D_004855C0); return; }
    if (!volume) { cvFsError(D_004855E8); return; }
    dev=getDevice();
    if (!dev) { cvFsError(D_00485610,0,0x14); return; }
    memset(storage,0,0x14);
    *(s32 *)(storage+4)=volume;
    fn=*(void (**)(void *,s32,s32,s32))((char *)dev+0x60);
    if (fn) fn(storage,6,0,0);
}
extern void htci_call_errfn(s32, void *);
extern char D_00486310[];
s32 htCiTell(void *arg0) {
    if (arg0 == 0) { htci_call_errfn(0,D_00486310); return 0; }
    return *(s32 *)((char *)arg0+0x1c);
}
extern s64 htci_get_filesize64(void);
s64 htci_filesize_lower(void) {
    return (s64)(s16)htci_get_filesize64();
}
