typedef signed short s16;
typedef signed int s32;
typedef signed char s8;

typedef struct {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    s32 unk8;
    s8 unkC;
    s8 unkD;
    s8 unkE;
    s8 unkF;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s16 unk1C;
    s16 unk1E;
    s32 unk20;
    s16 unk24;
    s16 unk26;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    s32 unk90;
    s32 unk94;
    s16 unk98;
    s16 unk9A;
} S_0041C990;

extern s32 ADX_DecodeInfoSpsd(s32, s32, s16 *, void *, void *, void *, void *, void *, void *, void *, void *);

s16 ADXB_DecodeHeaderSpsd(S_0041C990 *arg0, s32 arg1, s32 arg2) {
    s16 sp20;
    s32 ret;

    arg0->unk2 = 1;
    ret = ADX_DecodeInfoSpsd(arg1, arg2, &sp20, &arg0->unkC, &arg0->unkD, &arg0->unkF, &arg0->unkE, &arg0->unk14, &arg0->unk18, &arg0->unk10, &arg0->unk9A);
    if (ret < 0) {
        return 0;
    }
    arg0->unk34 = 0;
    arg0->unk30 = 0;
    arg0->unk2C = 0;
    arg0->unk28 = 0;
    arg0->unk20 = 0;
    arg0->unk1C = 0;
    arg0->unk26 = 0;
    arg0->unk24 = 0;
    arg0->unk50 = arg0->unkE;
    arg0->unk54 = arg0->unkF;
    arg0->unk98 = 2;
    arg0->unk5C = arg0->unk3C;
    arg0->unk60 = arg0->unk40;
    arg0->unk58 = arg0->unk10;
    arg0->unk64 = arg0->unk44;
    arg0->unk88 = 0;
    arg0->unk8C = 0;
    return sp20;
}
