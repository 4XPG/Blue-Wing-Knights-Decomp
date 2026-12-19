extern void cvFsError(s32 *);
extern void getDevName(s8 *, s8 *, s32);
extern s32 D_00484DE8[16], D_00484E40[16], D_00484E68[16];
struct CvFsExDev { char pad[0x5C]; s32 (*fn)(s8 *, s32); };
extern struct CvFsExDev *variousProc(s8 *, s8 *, s32);
s32 cvFsGetFileSizeEx(s32 arg0, s32 arg1) {
    s8 buf[0x130], dev[0x130];
    struct CvFsExDev *res;
    s32 *err, *err2;
    if (arg0 == 0) { err = D_00484DE8; goto e1; }
    getDevName(buf, dev, arg0);
    if (dev[0] == 0) { err2 = D_00484DE8; goto e2; }
    res = variousProc(buf, dev, arg0);
    if (res != 0) goto ok3;
    cvFsError(D_00484E40);
ok3:
    if (res->fn != 0) return res->fn(dev, arg1);
    err = D_00484E68;
e1:
    cvFsError(err);
    return 0;
e2:
    cvFsError(err2);
    return 0;
}
