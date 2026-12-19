extern void cvFsError(s32 *);
extern s32 D_00485360[16];
extern s32 D_00485380[16];

struct CvFsOpt2 { void *p; s32 x; };

s32 cvFsOptFn2(struct CvFsOpt2 *arg0) {
    s32 ret = 0;
    if (arg0 == 0) {
        cvFsError(D_00485360);
        return 0;
    }
    s32 (*fn)(s32) = *(s32 (**)(s32))((char *)arg0->p + 0x64);
    if (fn == 0) goto err;
    ret = fn(arg0->x);
    goto done;
err:
    cvFsError(D_00485380);
done:
    return ret;
}
