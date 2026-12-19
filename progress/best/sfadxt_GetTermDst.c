extern s32 SFBUF_RingGetRead(void *, s32, void *);
s32 sfadxt_RingGetRead(void *arg0, s32 *arg1, s32 *arg2) {
    s32 d[8];
    s32 r = SFBUF_RingGetRead(arg0, *(s32 *)((char *)arg0 + 0x1B7C), d);
    *arg1 = d[0];
    *arg2 = d[1];
    return r;
}

extern void SFBUF_GetTermFlg(void *, s32);
void sfadxt_GetTermDst(void *arg0) {
    SFBUF_GetTermFlg(arg0, *(s32 *)((char *)arg0 + 0x1B80));
    return;
}

extern void SFBUF_SetTermFlg(void *, s32, s32);
void sfadxt_SetTermDst(void *arg0, s32 arg1) {
    SFBUF_SetTermFlg(arg0, *(s32 *)((char *)arg0 + 0x1B80), arg1);
    return;
}

extern void *sfadxt_GetHd(void *);
extern s32 sfadxt_IsEndDecinfo(s32);
extern s32 ADXT_GetSfreq(s32);
extern s32 ADXT_GetNumSmpl(s32);
extern s32 ADXT_GetNumChan(s32);
void sfadxt_SetAdxtHd(void *arg0) {
    void *hd = sfadxt_GetHd(arg0);
    if (hd == 0 || *(s32 *)hd != 0) return;
    s32 handle = *(s32 *)*(void **)((char *)arg0 + 0x1B74);
    if (sfadxt_IsEndDecinfo(handle) == 0) return;
    *(s32 *)((char *)hd + 0x10) = ADXT_GetSfreq(handle);
    *(s32 *)((char *)hd + 0x14) = ADXT_GetNumSmpl(handle);
    *(s32 *)((char *)hd + 0xC) = ADXT_GetNumChan(handle);
    *(s32 *)((char *)hd + 0x0) = 1;
    *(s32 *)((char *)hd + 0x8) = 1;
    s32 v = *(s32 *)((char *)hd + 0x10) * *(s32 *)((char *)hd + 0xC) * 9;
    if (v < 0) v += 0xF;
    *(s32 *)((char *)hd + 0x4) = v >> 4;
}
