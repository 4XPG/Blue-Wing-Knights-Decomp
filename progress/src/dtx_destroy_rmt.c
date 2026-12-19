extern s32 D_0042D440[];
void dtx_def_rcvcbf(void) { D_0042D440[0] += 1; }

extern int sprintf(char *, const char *, ...);
extern s32 D_0042D444[4];
extern s32 D_00485BB0[4];
void dtx_def_sndcbf(s32 arg0, s8 *buf, s32 count) {
    s32 i;
    s8 v = -0x56;
    if (count > 0) {
        v = -0x56;
        for (i = 0; i < count; i++) buf[i] = -0x56;
    }
    sprintf((char *)buf, (char *)&D_00485BB0[0], D_0042D444[0], v);
    D_0042D444[0] += 1;
}

extern int sceSifCallRpc(s32 *, s32, s32, s32 *, s32, s32 *, s32, void *, s32);
extern s32 D_0042D890[4];
extern s32 D_1BEE540[4];
extern s32 D_1BEE640[4];
void dtx_destroy_rmt(s32 arg0) {
    D_1BEE540[0] = arg0;
    sceSifCallRpc(&D_0042D890[0], 3, 0, &D_1BEE540[0], 4, &D_1BEE640[0], 0, 0, 0);
}

typedef struct { u8 b[0x44]; } S_DTX_Open;
extern S_DTX_Open D_0042D450[8];
void *DTX_Open(u32 arg0) {
    if (arg0 >= 8U) return NULL;
    return &D_0042D450[arg0];
}
