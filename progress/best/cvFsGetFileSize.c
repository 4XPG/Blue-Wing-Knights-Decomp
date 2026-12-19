extern void cvFsError(s32 *);
extern void getDevName(s8 *, s8 *, s32);
extern s32 D_00484D50[16], D_00484DA0[16], D_00484DC8[16];
struct CvFsDev { s32 a, b; s32 (*fn)(s8 *); };
extern struct CvFsDev *variousProc(s8 *, s8 *, s32);
s32 cvFsGetFileSize(s32 arg0) {
    s8 buf[0x130], dev[0x130];
    struct CvFsDev *res;
    s32 *err;
    if (arg0 == 0) { err = D_00484D50; goto e; }
    getDevName(buf, dev, arg0);
    if (dev[0] == 0) { err = D_00484D50; goto e; }
    res = variousProc(buf, dev, arg0);
    if (res != 0) goto ok;
    cvFsError(D_00484DA0);
ok:
    if (res->fn != 0) return res->fn(dev);
    err = D_00484DC8;
e:
    cvFsError(err);
    return 0;
}
