extern void cvFsError(s32 *);
extern s32 D_00484F80[16];
extern s32 D_00484FA0[16];

struct CvFsOpt2 { void *p; s32 x; };

s32 cvFsGetNumTr(struct CvFsOpt2 *arg0) {
    s32 ret = 0;
    if (arg0 == 0) {
        cvFsError(D_00484F80);
        return 0;
    }
    s32 (*fn)(s32) = *(s32 (**)(s32))((char *)arg0->p + 0x38);
    if (fn == 0) goto err;
    ret = fn(arg0->x);
    goto done;
err:
    cvFsError(D_00484FA0);
done:
    return ret;
}
