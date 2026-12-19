extern void AC3CNV_Stop(void *);
extern void *memset(void *, int, unsigned int);
void *AC3CNV_Destroy(void *arg0) {
    AC3CNV_Stop(arg0);
    return memset(arg0, 0, 0x28);
}

extern void ac3cnv_call_err(char *);
extern s32 D_0041C3C0[];
extern char D_00481DE0[], D_00481E10[], D_00481E40[];
s32 ac3cnv_get_frm_size(u8 *arg0, s32 *arg1, u32 arg2) {
    u32 tmp, blk, mod;
    if (arg0[0] != 0xB) { ac3cnv_call_err(D_00481DE0); return -1; }
    if (arg0[1] != 0x77) { ac3cnv_call_err(D_00481DE0); return -1; }
    tmp = arg0[4];
    blk = tmp >> 6;
    mod = tmp & 0x3F;
    if (blk >= 3) { ac3cnv_call_err(D_00481E10); return -1; }
    if (mod >= 0x26) { ac3cnv_call_err(D_00481E40); return -1; }
    *arg1 = D_0041C3C0[(((blk << 2) + blk) << 3) + mod] * 2;
    return 0;
}
