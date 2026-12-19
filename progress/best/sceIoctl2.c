extern s32 _sceFsWaitS(s32);
extern s32 sceFsInit(void);
extern s32 CreateSema(void *sema);
extern s32 DeleteSema(s32 sema);
extern s32 WaitSema(s32 sema);
extern void _sceFsSigSema(void);
extern void *get_iob(s32 fd);
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern s32 sceSifCallRpc(void *cd, s32 fno, s32 mode, void *send, s32 ssize, void *recv, s32 rsize, void *func, void *parm);
extern void sceSifWriteBackDCache(void *addr, s32 size);

extern u32 D_00415B3C[];
extern u8 D_774DC0[];
extern u8 D_775A00[];
extern u8 D_7764C0[];

typedef struct {
    s32 sema;
    void *buf;
    s32 size;
    s32 iob0;
    s32 cmd;
    u8 data[0x400];
    s32 a5;
    s32 a6;
    u32 len;
} fs_pkt2;

typedef struct {
    s32 count;
    s32 max_count;
    s32 init_count;
    s32 wait_threads;
    s32 unk10;
    s32 unk14;
} sceSema_t;

int sceIoctl2(int fd, int cmd, void *src, u32 len, int a5, u32 a6)
{
    fs_pkt2 *pkt = (fs_pkt2 *)D_774DC0;
    sceSema_t sema_buf;
    void *iob;
    s32 *iobp;
    s32 sema;
    s32 rpc_ret;
    u32 status;

    iob = get_iob(fd);
    _sceFsWaitS(0x1A);
    if (D_00415B3C[0] == 0)
        sceFsInit();
    iobp = (s32 *)iob;
    if (iob == 0 || iobp[1] == 0) {
        _sceFsSigSema();
        return -9;
    }
    if (len > 0x400 || a6 > 0x400) {
        _sceFsSigSema();
        return -0x16;
    }
    if (src != 0)
        memcpy(pkt->data, src, len);
    else
        pkt->len = 0;
    pkt->cmd = cmd;
    pkt->iob0 = iobp[0];
    pkt->len = len;
    sema_buf.max_count = 1;
    sema_buf.init_count = 0;
    sema_buf.unk14 = 0;
    sema = CreateSema(&sema_buf);
    pkt->a6 = a6;
    pkt->buf = &rpc_ret;
    pkt->size = 4;
    pkt->a5 = a5;
    sceSifWriteBackDCache(pkt, 0x420);
    pkt->sema = sema;
    if (sceSifCallRpc(D_7764C0, 0x1A, 0, pkt, 0x420, D_775A00, 4, 0, 0) < 0) {
        DeleteSema(sema);
        _sceFsSigSema();
        return -0xB;
    }
    status = *(u32 *)((u32)D_775A00 | 0x20000000);
    _sceFsSigSema();
    if (status == 0) {
        DeleteSema(sema);
        return -0xB;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return rpc_ret;
}
