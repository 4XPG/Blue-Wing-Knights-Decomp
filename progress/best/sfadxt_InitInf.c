extern int SFLIB_SetErr(void *, int);
extern s64 SFSET_GetCond(s32, s32);
extern void SFTST_Create(void *);
extern void SFTST_SetTstFlg(void *, s32);
extern void SFTST_SetTolerance(void *, void *);
extern void SFTST_SetExcessErr(void *, void *);
extern void SFTST_SetAdjStart(void *, void *);
extern void SFTST_SetAdjPoff(void *, void *);
extern void SFTST_SetMovaveRange(void *, s32);
extern void UTY_InitTmr(s32);
extern void sfadxt_CopyData(void);

extern s32 D_1BE7430[];

s32 sfadxt_InitInf(s32 arg0, void *arg1) {
    s64 a, b, c, d, e, f, g, h;
    s32 *p = D_1BE7430;
    void *tst = (void *)(arg0 + 0xF60);

    if (p[2] == 0 || p[6] == 0) {
        return SFLIB_SetErr((void *)arg0, 0xFF000C06);
    }

    __builtin_memcpy((char *)arg1 + 8, p, 0x1C);
    *(s32 *)((char *)arg1 + 0x28) = 1;
    *(void **)((char *)arg1 + 0x3C) = sfadxt_CopyData;
    *(s32 *)((char *)arg1 + 0x44) = -1;
    *(s32 *)((char *)arg1 + 0x48) = 0;
    *(s32 *)((char *)arg1 + 0x0) = 0;
    *(s32 *)((char *)arg1 + 0x4) = 0;
    *(s32 *)((char *)arg1 + 0x24) = -1;
    *(s32 *)((char *)arg1 + 0x2C) = 0;
    *(s32 *)((char *)arg1 + 0x30) = 0;
    *(s32 *)((char *)arg1 + 0x34) = 0;
    *(s32 *)((char *)arg1 + 0x38) = 0;
    *(s32 *)((char *)arg1 + 0x40) = 0;

    a = SFSET_GetCond(arg0, 0x3F);
    b = 1000000LL;
    c = SFSET_GetCond(arg0, 0x40);
    d = 1000000LL;
    e = SFSET_GetCond(arg0, 0x41);
    f = 1000000LL;
    g = SFSET_GetCond(arg0, 0x42);
    h = 1000000LL;

    SFTST_Create(tst);
    SFTST_SetTstFlg(tst, SFSET_GetCond(arg0, 0x48));
    SFTST_SetTolerance(tst, &a);
    SFTST_SetExcessErr(tst, &c);
    SFTST_SetAdjStart(tst, &e);
    SFTST_SetAdjPoff(tst, &g);
    SFTST_SetMovaveRange(tst, SFSET_GetCond(arg0, 0x3E));
    UTY_InitTmr(SFSET_GetCond(arg0, 0x3D));
    return 0;
}
