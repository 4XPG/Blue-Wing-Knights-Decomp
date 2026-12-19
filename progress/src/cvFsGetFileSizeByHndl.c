extern void cvFsError(s32 *);
extern s32 D_00484C60[16], D_00484C80[16], D_00484E88[16], D_00484F00[16], D_00484F20[16], D_00484F40[16], D_00484F60[16];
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

s32 cvFsGetFileSizeByHndl(struct CvFsOpt *arg0) {
    s32 (*fn)(s32, s32, s32, s32);
    s32 ret;
    if (arg0 == 0) { cvFsError(D_00484E88); return -1; }
    fn = *(s32 (**)(s32, s32, s32, s32))((char *)arg0->p + 0x60);
    ret = 0x7FFFFFFF;
    if (fn != 0) ret = fn(arg0->x, 0x12C, 0, 0);
    return ret;
}

s32 cvFsGetSctLen(struct CvFsOpt *arg0) {
    s32 ret = 0;
    if (arg0 == 0) { cvFsError(D_00484F00); return 0; }
    s32 (*fn)(s32) = *(s32 (**)(s32))((char *)arg0->p + 0x30);
    if (fn == 0) goto err;
    ret = fn(arg0->x);
    goto done;
err:
    cvFsError(D_00484F20);
done:
    return ret;
}

void cvFsSetSctLen(struct CvFsOpt *arg0) {
    void (*fn)(s32);
    if (arg0 == 0) { cvFsError(D_00484F40); return; }
    fn = *(void (**)(s32))((char *)arg0->p + 0x34);
    if (fn == 0) { cvFsError(D_00484F60); return; }
    fn(arg0->x);
}
