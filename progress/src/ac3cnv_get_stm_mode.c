extern void ac3cnv_call_err(void *);
extern u8 D_00481E68[];

extern s32 D_004214AC[];
extern s32 D_0042151C[];
extern s32 D_00421520[];
extern u8 D_00426DA0[];
extern s32 D_00428DA8[];
extern u8 D_4BA8F0[];
extern void adxm_usridle_proc(void *);
extern s32 CreateThread(s32 *);
extern void StartThread(s32, s32);
extern void ChangeThreadPriority(s32, s32);
extern void adxm_SuspendThread(s32);

s32 ADX_DecodeInfoExADPCM2(u8 *p, s32 len, s16 *out) {
    u32 h;
    s32 v;

    if (len < 0x12) {
        return -1;
    }
    h = *(u16 *)p;
    if ((((h << 8) | (h >> 8)) & 0xFFFF) != 0x8000) {
        return -2;
    }
    v = (s16)(*(u8 *)(p + 3) | (((*(u16 *)(p + 2)) << 8) & 0xFFFFFF00));
    if (v < 0xE) {
        return -1;
    }
    h = *(u16 *)(p + 0x10);
    *out = (s16)(((h << 8) & 0xFFFFFF00) | (h >> 8));
    return 0;
}

void ac3cnv_create_iec_header(u8 *h, s32 arg1, s32 arg2) {
    u32 v;

    v = (arg1 << 3) & 0xFFFF;
    h[7] = v;
    h[0] = -8;
    h[1] = 0x72;
    h[2] = 0x4E;
    h[3] = 0x1F;
    h[4] = arg2;
    h[5] = 1;
    h[6] = v >> 8;
}

s32 ac3cnv_get_stm_mode(u8 *arg0, s32 *arg1) {
    if ((u32)(*arg0 >> 3) >= 9U) {
        ac3cnv_call_err(D_00481E68);
        return -1;
    }
    *arg1 = *arg0 & 7;
    return 0;
}

s32 adxm_SetupUsrIdleThrd(void) {
    s32 tp[12];

    tp[1] = (s32)(void *)adxm_usridle_proc;
    tp[2] = (s32)(void *)D_00426DA0;
    tp[3] = 0x2000;
    tp[4] = (s32)(void *)D_4BA8F0;
    tp[5] = D_00428DA8[0];
    D_00421520[0] = CreateThread(tp);
    StartThread(D_00421520[0], 0);
    ChangeThreadPriority(D_00421520[0], D_004214AC[0]);
    adxm_SuspendThread(D_00421520[0]);
    return D_0042151C[0];
}
