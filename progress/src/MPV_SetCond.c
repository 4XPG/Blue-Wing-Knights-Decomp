typedef signed int s32;
typedef struct {
    char pad[0x54];
    s32 count;
    char *list;
} MpvInfo;
extern MpvInfo D_01BDB858;
extern char MPV_MbCbFn[16];
extern s32 MPVLIB_CheckHn(void *);
extern void mpvlib_SetCondAll(s32, void *);
extern s32 MPVERR_SetCode(s32, s32);
s32 MPV_SetCond(s32 h, s32 cond, void *cb) {
    char *p;
    if (cond == 8 && cb == NULL) cb = MPV_MbCbFn;
    if (h == 0) {
        mpvlib_SetCondAll(cond, cb);
        p = (char *)&D_01BDB858;
    } else {
        if (MPVLIB_CheckHn((void *)h) != 0) return MPVERR_SetCode(0, 0xFF030202);
        p = (char *)h + 0x190;
    }
    *(void **)(p + cond * 4) = cb;
    return 0;
}
