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
    if (ADXB_GetAinfLen(arg0->p4) > 0 &&
        (u32)(*(u8 *)((char *)arg0 + 1) - 2) < 2U) {
        return ADXB_GetDataId(arg0->p4);
    }
    return 0;
}

s32 ADXSJD_GetDefPan(S_ADXSJD_Local *arg0, s32 arg1) {
    s32 ret = -0x80;
    if (ADXB_GetAinfLen(arg0->p4) > 0 &&
        (u32)(*(u8 *)((char *)arg0 + 1) - 2) < 2U) {
        ret = ADXB_GetDefPan(arg0->p4, arg1);
    }
    return ret;
}

s32 ADXSJD_GetDefOutVol(S_ADXSJD_Local *arg0) {
    s32 ret = 0;
    if (ADXB_GetAinfLen(arg0->p4) > 0 &&
        (u32)(*(u8 *)((char *)arg0 + 1) - 2) < 2U) {
        ret = ADXB_GetDefOutVol(arg0->p4);
    }
    return ret;
}
