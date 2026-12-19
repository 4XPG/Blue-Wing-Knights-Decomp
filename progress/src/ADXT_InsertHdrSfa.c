extern u8 D_00421040[];
extern u8 D_00421440[];
s32 SJMEM_Create(void *, s32);
void *SJRBF_Create(void *, s32, s32);
s32 ADXSJE_Create(s32, void *, void *);
void ADXSJE_SetConfigSfa(s32, s32, s32, s32);
void ADXSJE_Start(s32);
void ADXSJE_ExecServer(void);
void ADXSJE_Init(void);
void ADXSJE_Finish(void);
void ADXSJE_Stop(s32);
void ADXSJE_Destroy(s32);
int memcpy(void *, const void *, int);

typedef struct {
    void *addr;
    s32 size;
} __attribute__((aligned(16))) SfaXfer;

void ADXT_InsertHdrSfa(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *mem[2];
    SfaXfer buf;
    SfaXfer dst;
    void *obj;
    void *rbf;
    s32 h;

    ADXSJE_Init();
    rbf = SJRBF_Create(D_00421040, 0x400, 0);
    mem[0] = (void *)SJMEM_Create(D_00421440, 0x20);
    mem[1] = (void *)SJMEM_Create(D_00421440 + 0x20, 0x20);
    obj = *(void **)((char *)arg0 + 0x14);
    h = ADXSJE_Create(2, mem, rbf);
    ADXSJE_SetConfigSfa(h, arg1, arg2, arg3);
    ADXSJE_Start(h);
    ADXSJE_ExecServer();
    ((void (*)(void *, s32, s32, void *))(*((void ***)rbf))[6])(rbf, 1, 0x400, &buf);
    if (buf.size == 0) {
        for (;;) {
        }
    }
    ((void (*)(void *, s32, s32, void *))(*((void ***)obj))[6])(obj, 0, buf.size, &dst);
    if (dst.size < buf.size) {
        for (;;) {
        }
    }
    memcpy(dst.addr, buf.addr, buf.size);
    ((void (*)(void *, s32, void *))(*((void ***)rbf))[8])(rbf, 0, &buf);
    ((void (*)(void *, s32, void *))(*((void ***)obj))[8])(obj, 1, &dst);
    ADXSJE_Stop(h);
    ADXSJE_Destroy(h);
    ((void (*)(void *))(*((void ***)rbf))[3])(rbf);
    ((void (*)(void *))(*((void ***)mem[1]))[3])(mem[1]);
    ((void (*)(void *))(*((void ***)mem[0]))[3])(mem[0]);
    ADXSJE_Finish();
}
