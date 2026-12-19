extern s32 D_00429778[];
extern s32 D_00484140[];
extern s32 SKG_Init_0018DFC8(void);
extern void SKG_GenerateKey_0018E008(s32 *, s32, s32, s32, s32);
s32 SKG_GetDefKey_0018E1C0(s32 a, s32 b, s32 c) {
    if (D_00429778[0] == 0) SKG_Init_0018DFC8();
    SKG_GenerateKey_0018E008(&D_00484140[0], 6, a, b, c);
    return 0;
}

extern void cvFsError(char *);
extern void getDevName(char *, char *, char *);
extern void *variousProc(char *, char *, char *);
extern char D_004851D0[], D_00485220[], D_00485248[];
s32 cvFsRemoveDir(char *arg0) {
    char storage[0x260];
    char *dev = storage + 0x130;
    void *p;
    s32 (*fn)(char *);
    if (arg0 == 0) goto bad1;
    getDevName(storage, dev, arg0);
    if (storage[0x130] == 0) goto bad1;
    p = variousProc(storage, dev, arg0);
    if (p == 0) cvFsError(D_00485220);
    fn = *(s32 (**)(char *))((char *)p + 0x54);
    if (fn == 0) {
        cvFsError(D_00485248);
        return -1;
    }
    return fn(dev);
bad1:
    cvFsError(D_004851D0);
    return -1;
}

extern char D_00485268[], D_004852B8[], D_004852E0[];
s32 cvFsDeleteFile(char *arg0) {
    char storage[0x260];
    char *dev = storage + 0x130;
    void *p;
    s32 (*fn)(char *);
    if (arg0 == 0) goto bad1;
    getDevName(storage, dev, arg0);
    if (storage[0x130] == 0) goto bad1;
    p = variousProc(storage, dev, arg0);
    if (p == 0) cvFsError(D_004852B8);
    fn = *(s32 (**)(char *))((char *)p + 0x58);
    if (fn == 0) {
        cvFsError(D_004852E0);
        return -1;
    }
    return fn(dev);
bad1:
    cvFsError(D_00485268);
    return -1;
}

extern char D_004853A0[], D_004853C8[], D_004853F8[];
extern void *getDevice(void);
extern void *memset(void *, int, unsigned int);
s32 cvFsSetCurVolume(s32 arg0, char *arg1, s32 arg2) {
    char storage[0x20];
    void *dev;
    s32 (*fn)(void *, s32, s32, s32);
    if (arg0 == 0) {
        cvFsError(D_004853A0);
        return -1;
    }
    if (arg1 == 0) {
        cvFsError(D_004853C8);
        return -1;
    }
    dev = getDevice();
    if (dev == 0) {
        cvFsError(D_004853F8);
        return -1;
    }
    memset(storage, 0, 0x14);
    *(s32 *)storage = (s32)arg1;
    fn = *(s32 (**)(void *, s32, s32, s32))((char *)dev + 0x60);
    if (fn == 0) return -1;
    return fn(storage, 1, 0, 0);
}
