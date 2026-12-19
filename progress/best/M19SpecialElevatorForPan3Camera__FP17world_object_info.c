#ifdef __cplusplus
extern "C" {
#endif

typedef struct {
    u8 pad0[0x150];
    f32 unk150;
    f32 unk154;
    f32 unk158;
    u8 pad15C[4];
    f32 unk160;
    f32 unk164;
    f32 unk168;
    u8 pad16C[8];
    f32 unk174;
    u8 pad178[0x9C];
    f32 unk214;
} M19CamWork;

void M19SpecialElevatorForPan3Camera__FP17world_object_info(world_object_info *pInfo) {
    M19CamWork *p = (M19CamWork *)pInfo;
    f32 fBuf;
    f32 fMin;
    f32 fAbs;

    fBuf = p->unk214 / 4.6296296f;
    if (fBuf >= 1.0f) {
        fBuf = 1.0f;
    }
    p->unk174 = p->unk174 + 0.021816615f * fBuf;
    while (p->unk174 < -3.1415927f) {
        p->unk174 = p->unk174 + 6.2831855f;
    }
    while (!(p->unk174 < 3.1415927f)) {
        p->unk174 = p->unk174 - 6.2831855f;
    }
    fMin = 2.777778f - p->unk164;
    fAbs = fMin;
    if (fMin < 0.0f) {
        fAbs = -fMin;
    }
    fBuf = 0.0462963f;
    if (fAbs < 0.0462963f) {
        fBuf = fMin;
        if (fMin < 0.0f) {
            fBuf = -fMin;
        }
    }
    if (fMin <= 0.0f) {
        fBuf = -fBuf;
    }
    p->unk164 = p->unk164 + fBuf;
    p->unk150 = p->unk150 + p->unk160;
    p->unk154 = p->unk154 + p->unk164;
    p->unk158 = p->unk158 + p->unk168;
}

#ifdef __cplusplus
}
#endif
