extern s32 SFSET_SetCond(void *, s32, s32);
extern s32 sftrn_BuildSystem(void *, void *);
extern s32 sftrn_BuildVideo(void *, void *);
extern s32 sftrn_BuildAudio(void *, void *);
extern s32 sftrn_BuildUsr(void *, void *);
extern s32 sftrn_ConnTrnBuf0(void *, s32, s32);

s32 sftrn_BuildAll(void *arg0, void *arg1) {
    if (((s32 *) arg1)[1] != 0) {
        sftrn_ConnTrnBuf0(arg0, 0, 0);
        sftrn_BuildSystem(arg0, arg1);
        goto ok;
    }
    if (((s32 *) arg1)[2] != 0) {
        sftrn_ConnTrnBuf0(arg0, 0, 1);
        sftrn_BuildVideo(arg0, arg1);
        SFSET_SetCond(arg0, 6, 0);
        *(s32 *) ((s8 *) arg0 + 0xB48) = 0;
        goto ok;
    }
    if (((s32 *) arg1)[3] != 0) {
        sftrn_ConnTrnBuf0(arg0, 0, 2);
        sftrn_BuildAudio(arg0, arg1);
        SFSET_SetCond(arg0, 5, 0);
        *(s32 *) ((s8 *) arg0 + 0xB44) = 0;
        goto ok;
    }
    if (((s32 *) arg1)[8] != 0) {
        sftrn_ConnTrnBuf0(arg0, 0, 7);
        sftrn_BuildUsr(arg0, arg1);
        SFSET_SetCond(arg0, 6, 0);
        SFSET_SetCond(arg0, 5, 0);
        *(s32 *) ((s8 *) arg0 + 0xB48) = 0;
        *(s32 *) ((s8 *) arg0 + 0xB44) = 0;
        goto ok;
    }
    return -1;
ok:
    return 0;
}
