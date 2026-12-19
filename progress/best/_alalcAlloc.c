extern void _decodeOrSkipField(void *);
extern void _decodeOrSkipFrame(void *);
void _decodeOrSkip(void *arg0) {
    if (*(s32 *)((char *)(*(void **)((char *)arg0 + 0x40)) + 0x174) != 3) {
        _decodeOrSkipField(arg0);
        return;
    }
    _decodeOrSkipFrame(arg0);
}

extern s32 _lastFrame(void *);
s32 _sceMpegFlush(void *arg0) {
    void *m = *(void **)((char *)arg0 + 0x40);
    s32 ret = 0;
    if (*(s32 *)((char *)m + 4) != 0) {
        if (*(s32 *)((char *)m + 8) != 0) {
            _lastFrame(m);
            ret = 1;
            *(s32 *)((char *)arg0 + 8) = *(s32 *)((char *)m + 0x118) - *(s32 *)((char *)m + 0xAC);
            *(s32 *)((char *)m + 4) = 0;
        }
    }
    return ret;
}

extern s32 _Error(s32, char *, s32);
extern char D_00495B68[16];
s32 _alalcAlloc(s32 arg0, void *arg1, s32 arg2, u32 arg3) {
    u32 t = (((u32)(*(u32 *)((char *)arg1 + 8) + arg3) - 1) / arg3) * arg3;
    u32 p = t + arg2;
    if ((u32)(*(u32 *)((char *)arg1 + 0) + *(u32 *)((char *)arg1 + 4)) < p) {
        _Error(arg0, D_00495B68, arg0);
        return 0;
    }
    *(u32 *)((char *)arg1 + 8) = p;
    return t;
}

s32 sceHiGsPageSize(s32 arg0, s32 arg1, s32 fmt) {
    s32 a, b, c;
    switch (fmt) {
    case 0: case 1: case 29: case 37: case 49: case 56:
        b = 8; c = 8; a = 1; break;
    case 2: case 10: case 57:
        b = 0x10; c = 8; a = 2; break;
    case 17:
        b = 0x10; c = 0x10; a = 4; break;
    case 36: case 48:
        b = 0x20; c = 0x10; a = 8; break;
    case 58:
    default:
        return 0;
    }
    return ((arg0 + b - 1) / b) * c * ((arg1 + c - 1) / c) * b / a;
}
