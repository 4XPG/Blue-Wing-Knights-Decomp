extern s32 sfdtim_GetTimeAfterSeek(void);
extern s32 D_0041BBF0;
s32 SFTIM_GetTimeSub(void *arg0, s32 *arg1, s32 *arg2) {
    s32 r = sfdtim_GetTimeAfterSeek();
    if (r != 0) { *arg1 = 0; *arg2 = 0; }
    return r;
}
s32 SFTIM_GetVideoStartSample(void *arg0, s32 *arg2) {
    *arg2 = *(s32 *)((char *)arg0 + 0xF08);
    return 0;
}
s32 SFTIM_GetAudioStartSample(void *arg0) {
    s32 t = *(s32 *)((char *)arg0 + 0x118);
    D_0041BBF0 = t;
    return t;
}
s32 sftim_IsAudioStagnant(s32 arg0) {
    return *(s32 *)((char *)arg0 + 0x118) == 0;
}
