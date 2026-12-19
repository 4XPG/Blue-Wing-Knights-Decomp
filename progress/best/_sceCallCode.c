typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
} SemaParam;

typedef struct {
    s32 sema;           /* 0x00 */
    s32 *result;        /* 0x04 */
    s32 size;           /* 0x08 */
    u8 path[0x400];     /* 0x0C */
} FsRpc;

extern FsRpc D_774DC0;
extern u32 D_775A00[4];
extern u32 D_7764C0[16];
extern s32 D_00415B3C[4];

extern void _sceFsWaitS(s32);
extern void sceFsInit(void);
extern s32 CreateSema(SemaParam *);
extern void DeleteSema(s32);
extern void WaitSema(s32);
extern void _sceFsSigSema(void);
extern s32 sceSifCallRpc(void *, u32, u32, void *, u32, void *, u32, void *, void *);

s32 _sceCallCode(u8 *path, s32 code) {
    SemaParam sema;
    s32 i;
    s32 result;
    s32 rv;
    u32 stat;

    _sceFsWaitS(code);
    if (D_00415B3C[0] == 0)
        sceFsInit();

    i = 0;
    D_774DC0.path[0] = path[0];
    if (path[0] != 0) {
        for (i = 1; i < 0x400; i++) {
            D_774DC0.path[i] = path[i];
            if (path[i] == 0)
                break;
        }
    }
    if (i == 0x400) {
        D_774DC0.path[0x3FF] = 0;
        i = 0x3FF;
    }

    sema.f08 = 0;
    sema.f04 = 1;
    sema.f14 = 0;
    rv = CreateSema(&sema);
    D_774DC0.result = &result;
    D_774DC0.sema = rv;
    D_774DC0.size = 4;

    if (sceSifCallRpc(&D_7764C0, code, 0, &D_774DC0, i + 0xD, &D_775A00, 4, 0, 0) < 0) {
        DeleteSema(rv);
        _sceFsSigSema();
        return -0xB;
    }
    stat = *(volatile u32 *)((u32)&D_775A00 | 0x20000000);
    _sceFsSigSema();
    if (stat == 0) {
        DeleteSema(rv);
        return -0xB;
    }
    WaitSema(rv);
    DeleteSema(rv);
    return result;
}
