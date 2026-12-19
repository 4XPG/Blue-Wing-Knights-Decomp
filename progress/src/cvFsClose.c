extern s32 cvFsError(s32 *);
extern s32 releaseCvFsHn(void *);
extern s32 D_00484BB8[16], D_00484BD8[16];
struct CvFsOpt { void *p; s32 x; };

s32 cvFsClose(struct CvFsOpt *arg0) {
    void (*fn)(s32);
    if (arg0 == 0) return cvFsError(D_00484BB8);
    fn = *(void (**)(s32))((char *)arg0->p + 0x14);
    if (fn == 0) goto err;
    fn(arg0->x);
    return releaseCvFsHn(arg0);
err:
    return cvFsError(D_00484BD8);
}
