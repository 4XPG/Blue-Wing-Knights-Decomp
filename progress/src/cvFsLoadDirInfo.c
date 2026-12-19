#undef getDevName
#undef getDefDev
#undef cvFsError
#undef addDevName
#undef getDevice
s32 getDevName(void *, void *, s32);
void getDefDev(void *);
void cvFsError(void *);
void addDevName(void *, void *);
void *getDevice(void *);
extern char D_00485080[16];

s32 cvFsLoadDirInfo(s32 arg0, s32 arg1, s32 arg2) {
    char buf1[0x130];
    char buf2[0x130];
    s32 var_20;
    void *temp_2;
    s32 (*temp_2_2)(s32, s32, s32);

    getDevName(buf1, buf2, arg0);
    var_20 = 0;
    if (buf1[0] == 0) {
        getDefDev(buf1);
        if (buf1[0] == 0) {
            cvFsError(&D_00485080);
            return 0;
        }
    }
    addDevName(buf1, buf2);
    temp_2 = getDevice(buf1);
    if (temp_2 != 0) {
        temp_2_2 = *(s32 (**)(s32, s32, s32))((char *)temp_2 + 0x48);
        if (temp_2_2 != 0) {
            var_20 = temp_2_2(arg0, arg1, arg2);
        }
    }
    return var_20;
}
