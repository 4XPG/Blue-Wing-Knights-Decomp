typedef struct {
    char pad0[1]; s8 f1;
    char pad2[1]; s8 f3;
    s32 f4;
    char pad8[0xC];
    s32 f14;
    char pad18[0x8];
    s32 f20;
} S;
extern s32 ADXSTM_GetStat(s32);
extern s32 ADXSTM_Tell(s32);
extern void adxf_CloseSjStm(void *);

void adxf_ExecOne(S *arg0) {
    s32 v, stat;
    s8 mode;
    if (arg0->f1 == 2) {
        arg0->f1 = ADXSTM_GetStat(arg0->f4);
        v = ADXSTM_Tell(arg0->f4) - arg0->f14;
        arg0->f20 = v;
        if ((u32)((u8)arg0->f1 - 3) < 2U) {
            arg0->f14 = arg0->f14 + v;
            adxf_CloseSjStm(arg0);
        }
    }
    mode = arg0->f3;
    if (mode == 1) {
        stat = ADXSTM_GetStat(arg0->f4);
        if (stat == mode) {
            v = ADXSTM_Tell(arg0->f4) - arg0->f14;
            arg0->f20 = v;
            adxf_CloseSjStm(arg0);
            arg0->f1 = stat;
            arg0->f3 = 0;
        }
    }
}
