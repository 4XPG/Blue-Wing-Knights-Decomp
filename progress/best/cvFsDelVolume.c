extern void cvFsError(char *, ...);
extern void getDevName(char *, char *, char *);
extern void *variousProc(char *, char *, char *);
extern char D_004851D0[], D_00485220[], D_00485248[];
s32 cvFsRemoveDir(char *arg0) {
    char storage[0x260];
    char *dev;
    char *error;
    void *p;
    s32 (*fn)(char *);
    if (arg0 == 0) { error = D_004851D0; goto err; }
    dev = storage + 0x130;
    getDevName(storage, dev, arg0);
    if (storage[0x130] == 0) { error = D_004851D0; goto err; }
    p = variousProc(storage, dev, arg0);
    if (p == 0) cvFsError(D_00485220);
    fn = *(s32 (**)(char *))((char *)p + 0x54);
    if (fn == 0) { error = D_00485248; goto err; }
    return fn(dev);
err:
    cvFsError(error);
    return -1;
}
extern char D_00485268[], D_004852B8[], D_004852E0[];
s32 cvFsDeleteFile(char *arg0) {
    char storage[0x260];
    char *dev;
    char *error;
    void *p;
    s32 (*fn)(char *);
    if (arg0 == 0) { error = D_00485268; goto err; }
    dev = storage + 0x130;
    getDevName(storage, dev, arg0);
    if (storage[0x130] == 0) { error = D_00485268; goto err; }
    p = variousProc(storage, dev, arg0);
    if (p == 0) cvFsError(D_004852B8);
    fn = *(s32 (**)(char *))((char *)p + 0x58);
    if (fn == 0) { error = D_004852E0; goto err; }
    return fn(dev);
err:
    cvFsError(error);
    return -1;
}
extern char D_004854C0[], D_004854E8[], D_00485510[];
extern void *getDevice(void);
extern void *memset(void *, int, unsigned int);
s32 cvFsDelVolume(s32 arg0, s32 arg1, s32 arg2) {
    char storage[0x20];
    void *dev;
    s32 (*fn)(void *, s32, s32, s32);
    if (!arg0) { cvFsError(D_004854C0); return -1; }
    if (!arg1) { cvFsError(D_004854E8); return -1; }
    dev = getDevice();
    if (!dev) { cvFsError(D_00485510, 0, 0x14); return -1; }
    memset(storage, 0, 0x14);
    *(s32 *)(storage + 4) = arg1;
    fn = *(s32 (**)(void *, s32, s32, s32))((char *)dev + 0x60);
    if (!fn) return -1;
    return fn(storage, 3, 0, 0);
}
extern char D_004855C0[], D_004855E8[], D_00485610[];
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
