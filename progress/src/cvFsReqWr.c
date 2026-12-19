extern void cvFsError(s32 *);
extern s32 D_00484C60[16], D_00484C80[16], D_00484C98[16], D_00484CB8[16];
struct CvFsOpt { void *p; s32 x; };

s32 cvFsReqRd(struct CvFsOpt *arg0) {
    s32 ret = 0;
    if (arg0 == 0) { cvFsError(D_00484C60); return 0; }
    s32 (*fn)(s32) = *(s32 (**)(s32))((char *)arg0->p + 0x20);
    if (fn == 0) goto err;
    ret = fn(arg0->x);
    goto done;
err:
    cvFsError(D_00484C80);
done:
    return ret;
}

s32 cvFsReqWr(struct CvFsOpt *arg0) {
    s32 ret = 0;
    if (arg0 == 0) { cvFsError(D_00484C98); return 0; }
    s32 (*fn)(s32) = *(s32 (**)(s32))((char *)arg0->p + 0x24);
    if (fn == 0) goto err;
    ret = fn(arg0->x);
    goto done;
err:
    cvFsError(D_00484CB8);
done:
    return ret;
}
