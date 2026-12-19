void sflib_SetErrSub(s32 *p, s32 err) {
    s32 e = err;
    if (p[2] != 0) goto skip;
    p[2] = e;
skip:
    if (e != 0) {
        if (p[0] != 0) ((void (*)(s32))p[0])(p[1]);
    }
}

extern void *D_1BE86F0[4];
extern void *D_00480ED0[4];
extern s32 D_0041BBD4[4];
extern void sflib_InitBaseLib(int, s32 *);
extern int sflib_InitLibWork(s32);
extern void sflib_InitSub(void);
extern void sflib_InitCs(void);
int SFD_Init(s32 arg0) {
    int v;
    D_1BE86F0[0] = D_00480ED0;
    D_0041BBD4[0] = 0x2B40;
    sflib_InitBaseLib(0x2B40, D_0041BBD4);
    v = sflib_InitLibWork(arg0);
    if (v != 0) return v;
    sflib_InitSub();
    sflib_InitCs();
    return 0;
}

int SFHDS_GetColType(void *arg0) {
    int v = -1;
    if (*(s32 *)((char *)arg0 + 0x78) != 0) {
        arg0 = (char *)arg0 + 0xD4;
        if (*(s32 *)((char *)arg0 + 0x14) != 0) {
            v = *(s32 *)((char *)arg0 + 0x18);
        }
    }
    return v;
}
