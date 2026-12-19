extern void cvFsError(s32 *);
extern s32 D_00484CD0[16], D_00484CF0[16], D_00484D10[16], D_00484D30[16];
struct CvFsOpt { void *p; s32 x; };
extern void (**D_1BEE1C8)();

void cvFsStopTr(struct CvFsOpt *arg0) {
    void (*fn)(s32);
    if (arg0 == 0) { cvFsError(D_00484CD0); return; }
    fn = *(void (**)(s32))((char *)arg0->p + 0x28);
    if (fn == 0) { cvFsError(D_00484CF0); return; }
    fn(arg0->x);
}

void cvFsExecServer(void) {
    void (***p)();
    void (**f)();
    s32 i;
    p = &D_1BEE1C8;
    i = 0x1F;
    do {
        f = *p;
        p += 0x10 / sizeof(*p);
        if (f != 0) {
            if (*f != 0) (*f)();
        }
        i--;
    } while (i >= 0);
}

s32 cvFsGetStat(struct CvFsOpt *arg0) {
    s32 ret = 3;
    if (arg0 == 0) { cvFsError(D_00484D10); return 3; }
    s32 (*fn)(s32) = *(s32 (**)(s32))((char *)arg0->p + 0x2c);
    if (fn == 0) goto err;
    ret = fn(arg0->x);
    goto done;
err:
    cvFsError(D_00484D30);
done:
    return ret;
}
