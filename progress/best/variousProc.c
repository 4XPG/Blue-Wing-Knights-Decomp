extern int strcpy(char *, const char *);
extern "C" {
extern int getDefDev(s8 *);
extern s32 getDevice(s8 *);
extern int addDevName(s8 *, s32);
s32 variousProc(s8 *arg0, s32 arg1, s32 arg2) {
    s32 v;
    if (*arg0 != 0 || (getDefDev(arg0), *arg0 != 0)) {
        addDevName(arg0, arg1);
        v = getDevice(arg0);
        if (v == 0) {
            getDefDev(arg0);
            v = getDevice(arg0);
            if (v == 0) return 0;
        }
        strcpy((char *)arg1, (char *)arg2);
        return v;
    }
    return 0;
}
}
