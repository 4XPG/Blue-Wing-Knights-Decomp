extern s32 cvFsError(s32 *);
extern s32 D_00484F40[16], D_00484F60[16];
struct CvFsOpt { void *p; s32 x; };
s32 cvFsSetSctLen(struct CvFsOpt *arg0) {
    s32 (*fn)(s32);
    if (arg0 == 0) return cvFsError(D_00484F40);
    fn = *(s32 (**)(s32))((char *)arg0->p + 0x34);
    if (fn == 0) goto err;
    return fn(arg0->x);
err:
    return cvFsError(D_00484F60);
}
