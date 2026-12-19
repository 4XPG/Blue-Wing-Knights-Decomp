extern s32 D_0042977C[3];
extern s32 D_00429780[3];
s32 SKG_EntryErrFunc_0018DF78(s32 a, s32 b) { D_0042977C[0] = a; D_00429780[0] = b; return 0; }

typedef struct {
    u8 unk0[4];
    s32 p4;
    u8 rest[8];
} S_ADXSJD_Local;

extern s32 ADXB_GetAinfLen(s32);
extern s32 ADXB_GetDataId(s32);
extern s32 ADXB_GetDefPan(s32, s32);
extern s32 ADXB_GetDefOutVol(s32);

s32 ADXSJD_GetDataId(S_ADXSJD_Local *arg0) {
    if (ADXB_GetAinfLen(arg0->p4) <= 0) return 0;
    if ((u32)(*(u8 *)((char *)arg0 + 1) - 2) >= 2U) return 0;
    return ADXB_GetDataId(arg0->p4);
}

s32 ADXSJD_GetDefPan(S_ADXSJD_Local *arg0, s32 arg1) {
    s32 ret = -0x80;
    if (ADXB_GetAinfLen(arg0->p4) > 0) {
        if ((u32)(*(u8 *)((char *)arg0 + 1) - 2) < 2U) {
            ret = ADXB_GetDefPan(arg0->p4, arg1);
        }
    }
    return ret;
}

s32 ADXSJD_GetDefOutVol(S_ADXSJD_Local *arg0) {
    s32 ret = 0;
    if (ADXB_GetAinfLen(arg0->p4) > 0) {
        if ((u32)(*(u8 *)((char *)arg0 + 1) - 2) < 2U) {
            ret = ADXB_GetDefOutVol(arg0->p4);
        }
    }
    return ret;
}
