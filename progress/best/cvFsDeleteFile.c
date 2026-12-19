extern void cvFsError(char *, ...);
extern void getDevName(char *, char *, char *);
extern void *variousProc(char *, char *, char *);
extern char D_004851D0[], D_00485220[], D_00485248[];
s32 cvFsRemoveDir(char *arg0) {
    char storage[0x260]; char *dev; char *error; void *p; s32 (*fn)(char *);
    if (!arg0) { error=D_004851D0; goto failed; }
    getDevName(storage,storage+0x130,arg0);
    if (!storage[0x130]) { error=D_004851D0; goto failed; }
    p=variousProc(storage,storage+0x130,arg0);
    if (!p) cvFsError(D_00485220);
    fn=*(s32 (**)(char *))((char *)p+0x54);
    if (fn) return fn(storage+0x130);
    error=D_00485248;
failed:
    cvFsError(error);
    return -1;
}
extern char D_00485268[], D_004852B8[], D_004852E0[];
s32 cvFsDeleteFile(char *arg0) {
    char storage[0x260]; char *dev; char *error; void *p; s32 (*fn)(char *);
    if (!arg0) { error=D_00485268; goto failed; }
    getDevName(storage,storage+0x130,arg0);
    if (!storage[0x130]) { error=D_00485268; goto failed; }
    p=variousProc(storage,storage+0x130,arg0);
    if (!p) cvFsError(D_004852B8);
    fn=*(s32 (**)(char *))((char *)p+0x58);
    if (fn) return fn(storage+0x130);
    error=D_004852E0;
failed:
    cvFsError(error);
    return -1;
}
extern char D_004854C0[], D_004854E8[], D_00485510[];
extern void *getDevice(void);
extern void *memset(void *, int, unsigned int);
s32 cvFsDelVolume(s32 arg0,s32 arg1,s32 arg2) {
    char storage[0x20];
    s32 result;
    s32 (*fn)(void *,s32,s32,s32);
    void *dev;
    if (!arg0 || !arg1) {
        cvFsError(arg0 ? D_004854E8 : D_004854C0);
        return -1;
    }
    dev=getDevice();
    if (!dev) { cvFsError(D_00485510,0,0x14); return -1; }
    result=-1;
    memset(storage,0,0x14);
    storage[1]=arg1;
    fn=*(s32 (**)(void *,s32,s32,s32))((char *)dev+0x60);
    if (fn) result=fn(storage,3,0,0);
    return result;
}
extern char D_004855C0[], D_004855E8[], D_00485610[];
void cvFsSetDefVol(s32 arg0,s32 arg1) {
    char storage[0x20];
    s32 volume=arg1;
    void *dev;
    void (*fn)(void *,s32,s32,s32);
    if (!arg0) { cvFsError(D_004855C0); return; }
    if (!volume) { cvFsError(D_004855E8); return; }
    dev=getDevice();
    if (!dev) { cvFsError(D_00485610,0,0x14); return; }
    memset(storage,0,0x14);
    storage[1]=volume;
    fn=*(void (**)(void *,s32,s32,s32))((char *)dev+0x60);
    if (fn) fn(storage,6,0,0);
}
