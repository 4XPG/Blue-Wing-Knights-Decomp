extern int sftrn_ConnBufTrn(s32, s32, s32);
extern int sftrn_ConnTrnBuf0(s32, s32, s32);

int sftrn_BuildVideo(s32 arg0, void *arg1) {
    sftrn_ConnBufTrn(arg0, 1, 2);
    sftrn_ConnTrnBuf0(arg0, 2, 3);
    if (*(s32 *)((char *)arg1 + 0x10) != 0) {
        sftrn_ConnBufTrn(arg0, 3, 4);
        sftrn_ConnTrnBuf0(arg0, 4, 5);
        return sftrn_ConnBufTrn(arg0, 5, 6);
    }
    return sftrn_ConnBufTrn(arg0, 3, 6);
}

int sftrn_BuildAudio(s32 arg0, void *arg1) {
    sftrn_ConnBufTrn(arg0, 2, 3);
    sftrn_ConnTrnBuf0(arg0, 3, 4);
    if (*(s32 *)((char *)arg1 + 0x14) != 0) {
        sftrn_ConnBufTrn(arg0, 4, 5);
        sftrn_ConnTrnBuf0(arg0, 5, 6);
        return sftrn_ConnBufTrn(arg0, 6, 7);
    }
    return sftrn_ConnBufTrn(arg0, 4, 7);
}
