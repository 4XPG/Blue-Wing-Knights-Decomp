extern void cvFsError(s32 *);
extern s32 D_00485320[16];
extern s32 D_00485340[16];

struct CvFsOpt { void *p; s32 x; };

s32 cvFsOptFn1(struct CvFsOpt *arg0) {
    s32 ret = 0;
    if (arg0 == 0) {
        cvFsError(D_00485320);
        return 0;
    }
    s32 (*fn)(s32) = *(s32 (**)(s32))((char *)arg0->p + 0x60);
    if (fn == 0) goto err;
    ret = fn(arg0->x);
    goto done;
err:
    cvFsError(D_00485340);
done:
    return ret;
}
