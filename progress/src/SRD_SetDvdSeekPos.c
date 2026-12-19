extern s32 SVM_TestAndSet(int *);
extern void SRD_SetHistory(s32);
extern s32 sceCdSeek(s32);
extern s32 sceCdGetError(void);
extern int D_0042CBEC[4];
s32 SRD_SetDvdSeekPos(s32 pos) {
    s32 err = 0;
    s32 ret;
    if (SVM_TestAndSet(&D_0042CBEC[0]) != 0) {
        SRD_SetHistory(0x9600);
        ret = sceCdSeek(pos);
        SRD_SetHistory(0x9601);
        if (ret == 0) err = sceCdGetError();
        D_0042CBEC[0] = 0;
        return err;
    }
    return 0;
}
