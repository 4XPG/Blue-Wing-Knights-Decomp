extern s32 SFSET_GetCond(void *, s32);
extern s32 ADXT_SetSvrFreq(s32, s32);
extern s32 sfadxt_WtPause(s32, void *, s32);

s32 sfadxt_SetSvrFreq(void *arg0) {
    s32 *p = *(s32 **)((char *)arg0 + 0x1B74);
    s32 f = SFSET_GetCond(arg0, 0x1B);
    if (*(s32 *)((char *)p + 0x44) != f) {
        *(s32 *)((char *)p + 0x44) = f;
        return ADXT_SetSvrFreq(*(s32 *)p, f);
    }
    return 0;
}

void sfadxt_WaitStart(void *arg0, s32 arg1) {
    void *p = *(void **)((char *)arg0 + 0x1B74);
    *(s32 *)((char *)p + 0x2C) = arg1;
    void *h = *(void **)p;
    if ((arg1 != 0) || (*(s32 *)((char *)arg0 + 0x50) != 1))
        sfadxt_WtPause((s32)h, arg0, arg1);
}

void sfadxt_DoPause(void *arg0, s32 arg1) {
    void *p = *(void **)((char *)arg0 + 0x1B74);
    *(s32 *)((char *)p + 0x2C) = arg1;
    void *h = *(void **)p;
    if ((arg1 != 0) || (*(s32 *)((char *)p + 0x2C) != 1))
        sfadxt_WtPause((s32)h, arg0, arg1);
}

s32 sfadxt_GetHd(void *arg0) {
    s32 hd = *(s32 *)((char *)arg0 + 0x2A70);
    s32 val = 0;
    if (hd != 0) {
        void *p = *(void **)((char *)arg0 + 0x1B74);
        val = (*(s32 *)((char *)p + 0x40) <= 0) ? (hd + 0xCFC) : 0;
    }
    return val;
}
