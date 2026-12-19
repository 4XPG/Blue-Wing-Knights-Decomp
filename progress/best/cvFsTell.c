extern void cvFsError(s32 *);
extern void releaseCvFsHn(void *);
extern s32 D_00484BB8[], D_00484BD8[], D_00484BF0[], D_00484C10[], D_00484C28[], D_00484C48[];
struct CvObj { void *p; s32 x; };

void cvFsClose(struct CvObj *arg0) {
    s32 (*fn)(s32);
    if (arg0 == 0) { cvFsError(D_00484BB8); return; }
    fn = *(s32 (**)(s32))((char *)arg0->p + 0x14);
    if (fn == 0) { cvFsError(D_00484BD8); return; }
    fn(arg0->x);
    releaseCvFsHn(arg0);
}

s32 cvFsTell(struct CvObj *arg0) {
    s32 ret = 0;
    if (arg0 == 0) { cvFsError(D_00484BF0); return 0; }
    s32 (*fn)(s32) = *(s32 (**)(s32))((char *)arg0->p + 0x1C);
    if (fn == 0) goto err;
    ret = fn(arg0->x);
    goto done;
err:
    cvFsError(D_00484C10);
done:
    return ret;
}

s32 cvFsSeek(struct CvObj *arg0) {
    s32 ret = 0;
    if (arg0 == 0) { cvFsError(D_00484C28); return 0; }
    s32 (*fn)(s32) = *(s32 (**)(s32))((char *)arg0->p + 0x18);
    if (fn == 0) goto err;
    ret = fn(arg0->x);
    goto done;
err:
    cvFsError(D_00484C48);
done:
    return ret;
}
