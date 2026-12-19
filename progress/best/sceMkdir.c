extern s32 _sceFsWaitS(s32);
extern s32 sceFsInit(void);
extern s32 CreateSema(void *sema);
extern s32 DeleteSema(s32 sema);
extern s32 WaitSema(s32 sema);
extern void _sceFsSigSema(void);
extern s32 sceSifCallRpc(void *cd, s32 fno, s32 mode, void *send, s32 ssize, void *recv, s32 rsize, void *func, void *parm);

extern u32 D_00415B3C[];
extern u8 D_774DC0[];
extern u8 D_775A00[];
extern u8 D_7764C0[];

typedef struct {
    s32 sema;
    void *buf;
    s32 size;
    s32 mode;
    u8 path[0x400];
} fs_pkt;

typedef struct {
    s32 count;
    s32 max_count;
    s32 init_count;
    s32 wait_threads;
    s32 unk10;
    s32 unk14;
} sceSema_t;

int sceMkdir(const char *path, int mode)
{
    fs_pkt *pkt = (fs_pkt *)D_774DC0;
    sceSema_t sema_buf;
    s32 sema;
    s32 rpc_ret;
    u32 status;
    s32 i;
    u8 c;

    _sceFsWaitS(7);
    if (D_00415B3C[0] == 0)
        sceFsInit();
    c = path[0];
    i = 0;
    pkt->path[0] = c;
    if (c != 0) {
        for (i = 1; i < 0x400; i++) {
            c = path[i];
            pkt->path[i] = c;
            if (c == 0)
                break;
        }
        if (i == 0x400) {
            pkt->path[0x3FF] = 0;
            i = 0x3FF;
        }
    }
    pkt->mode = mode;
    sema_buf.max_count = 1;
    sema_buf.init_count = 0;
    sema_buf.unk14 = 0;
    sema = CreateSema(&sema_buf);
    pkt->buf = &rpc_ret;
    pkt->sema = sema;
    pkt->size = 4;
    if (sceSifCallRpc(D_7764C0, 7, 0, D_774DC0, i + 0x11, D_775A00, 4, 0, 0) < 0) {
        DeleteSema(sema);
        _sceFsSigSema();
        return -0xB;
    }
    status = *(u32 *)((u32)D_775A00 | 0x20000000);
    _sceFsSigSema();
    if (status != 0) {
        WaitSema(sema);
        DeleteSema(sema);
        return rpc_ret;
    }
    DeleteSema(sema);
    return -0xB;
}
