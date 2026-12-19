typedef signed int s32;
extern char D_01BDB8B4[16];
s32 MPVLIB_CheckHn(void *arg0) {
    s32 v = -1;
    *(void **)D_01BDB8B4 = arg0;
    if (arg0 != NULL) {
        if (*(s32 *)((char *)arg0 + 0x188) == 2) v = 0;
    }
    return v;
}

typedef struct {
    char pad[0x54];
    s32 count;
    char *list;
} MpvInfo;
extern MpvInfo D_01BDB858;
void mpvlib_SetCondAll(s32 idx, void *cb) {
    s32 n = D_01BDB858.count;
    char *p;
    s32 off;
    if (n > 0) {
        p = D_01BDB858.list;
        off = idx * 4 + 0x190;
        do {
            n--;
            if (*(s32 *)(p + 0x188) == 2) {
                *(void **)(p + off) = cb;
            }
            p += 0x3E0;
        } while (n != 0);
    }
}

extern char MPV_MbCbFn[16];
extern s32 MPVLIB_CheckHn(void *);
extern void mpvlib_SetCondAll(s32, void *);
extern s32 MPVERR_SetCode(s32, s32);
s32 MPV_SetCond(s32 h, s32 cond, void *cb) {
    char *p;
    if (cond == 8 && cb == NULL) cb = MPV_MbCbFn;
    if (h == 0) {
        mpvlib_SetCondAll(h, cb);
        p = (char *)&D_01BDB858;
    } else {
        if (MPVLIB_CheckHn((void *)h) != 0) return MPVERR_SetCode(0, 0xFF030202);
        p = (char *)h + 0x190;
    }
    *(void **)(p + cond * 4) = cb;
    return 0;
}
