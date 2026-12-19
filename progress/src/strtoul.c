/* identical to strtol (matched), with its names changed by decompdecomp */
extern long _strtoul_r(void *, const char *, char **, int);
extern void *D_00415550[];
long strtoul(const char *s, char **end, int base) { return _strtoul_r(D_00415550[0], s, end, base); }

extern s32 isceSifSendCmd(s32, void *, s32, s32, s32, s32);
extern void iSetAlarm(s32, void *, void *);
void _alarm_rdata(s32 a0, s32 a1, void *arg2) {
    if (isceSifSendCmd(0x80000008, arg2, 0x40, *(s32 *)((char *)arg2 + 0x24), *(s32 *)((char *)arg2 + 0x28), *(s32 *)((char *)arg2 + 0x2C)) == 0)
        iSetAlarm(0xA, (void *)_alarm_rdata, arg2);
}

void *_search_svdata(s32 arg0, void *arg1) {
    void *v5 = *(void **)((char *)arg1 + 0x28);
    void *v3;
    s32 v2;
    if (v5 == 0) return 0;
loop1:
    v3 = *(void **)((char *)v5 + 8);
    if (v3 == 0) { v5 = *(void **)((char *)v5 + 0x14); goto block10; }
    v2 = *(s32 *)v3;
loop3:
    if (v2 != arg0) {
        v3 = *(void **)((char *)v3 + 0x38);
        if (v3 != 0) { v2 = *(s32 *)v3; goto loop3; }
        goto block10;
    }
    return v3;
block10:
    v5 = *(void **)((char *)v5 + 0x14);
    if (v5 != 0) goto loop1;
    return 0;
}

extern void *_sceRpcGetFPacket(s32);
void _request_bind(void *arg0, s32 arg1) {
    void *p = _sceRpcGetFPacket(arg1);
    void *q;
    *(s32 *)((char *)p + 0x1C) = *(s32 *)((char *)arg0 + 0x1C);
    *(s32 *)((char *)p + 0x14) = *(s32 *)((char *)arg0 + 0x14);
    *(s32 *)((char *)p + 0x20) = 0x80000009;
    q = _search_svdata(*(s32 *)((char *)arg0 + 0x20), (void *)arg1);
    if (q != 0) {
        *(void **)((char *)p + 0x24) = q;
        *(s32 *)((char *)p + 0x28) = *(s32 *)((char *)q + 8);
        *(s32 *)((char *)p + 0x2C) = *(s32 *)((char *)q + 0x14);
    } else {
        *(s32 *)((char *)p + 0x24) = 0;
        *(s32 *)((char *)p + 0x28) = 0;
        *(s32 *)((char *)p + 0x2C) = 0;
    }
    isceSifSendCmd(0x80000008, p, 0x40, 0, 0, 0);
}
