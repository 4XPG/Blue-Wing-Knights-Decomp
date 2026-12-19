extern int SJERR_CallErr(void *);
extern unsigned char D_00486F80[];
extern void *memset(void *, int, unsigned int);
extern int SJCRS_Lock(void);
extern int SJCRS_Unlock(void);
extern volatile s32 D_004366A8[4];
extern s32 D_004366E0[4];
extern char D_004366E8[16];

int SJRBF_Error(void) { return SJERR_CallErr(D_00486F80); }

void SJRBF_Init(void) {
    (void)D_004366A8[0];
    SJCRS_Lock();
    if (D_004366E0[0] == 0) memset(D_004366E8, 0, 0x4000);
    D_004366E0[0]++;
    SJCRS_Unlock();
}

void SJRBF_Finish(void) {
    SJCRS_Lock();
    D_004366E0[0]--;
    if (D_004366E0[0] == 0) memset(D_004366E8, 0, 0x4000);
    SJCRS_Unlock();
}

typedef int (*SJMEM_Callback)(void *, int);
struct SJMEM_Ctx { char pad[0xC]; int count; char pad2[0xC]; SJMEM_Callback cb; void *cbarg; };

int SJMEM_IsGetChunk(struct SJMEM_Ctx *ctx, int mode, int want, int *out) {
    int result = 0;
    SJCRS_Lock();
    if (mode == 0) {
        result = 0;
    } else if (mode == 1) {
        result = want;
        if (ctx->count < want) result = ctx->count;
    } else {
        if (ctx->cb) ctx->cb(ctx->cbarg, -3);
        result = 0;
    }
    *out = result;
    SJCRS_Unlock();
    return result == want;
}
