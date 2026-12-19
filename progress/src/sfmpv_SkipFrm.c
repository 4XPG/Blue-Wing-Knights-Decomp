extern "C" {
extern s32 MPV_SkipFrmSj(s32 arg0, s32 arg1);
extern void sfmpv_AddRtotSj(void *arg0, s32 arg1);
extern s32 sfmpv_ChkMpvErr(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void sfmpv_SetSkipTtu(void *arg0);
extern s32 SJRBF_GetFlowCnt(s32 arg0, s32 arg1, s32 arg2);
extern void SFPLY_AddSkipPic(void *arg0, s32 arg1, s32 arg2);
s32 sfmpv_SkipFrm(void *arg0, s32 arg1) {
    s32 *p;
    s32 *q;
    s32 v;
    s32 ret;
    s32 cnt;
    s32 before;
    s32 err;
    p = *(s32 **)((char *)arg0 + 0x1B30);
    v = *p;
    q = (s32 *)((char *)p + 0x8C);
    sfmpv_SetSkipTtu(arg0);
    before = SJRBF_GetFlowCnt(arg1, 0, 1);
    err = MPV_SkipFrmSj(v, arg1);
    cnt = SJRBF_GetFlowCnt(arg1, 0, 1) - before;
    ret = sfmpv_ChkMpvErr(arg0, err, cnt, (s32)0xFF000F07);
    sfmpv_AddRtotSj(arg0, cnt);
    if (ret == 0) {
        SFPLY_AddSkipPic(arg0, 1, *(s32 *)((char *)q + 0x18));
        return 0;
    }
    return ret;
}
}
