typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s16 unk30;
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
} S_0042C7E0;

extern u32 ADX_DecodeMono4(s32, s32, s32, void *, s16, s16, void *, s16, s32);
extern u32 ADX_DecodeSte4(s32, s32, s32, void *, s32, void *, s16, s16, void *, s32, s32);
extern void adxpd_error();

void ADXPD_ExecHndl(S_0042C7E0 *arg0) {
    s32 var_3;
    u32 temp_2;

    var_3 = arg0->unkC;
    if (var_3 == 1) {
        arg0->unkC = 2;
        var_3 = 2;
    }
    if (var_3 == 2) {
        if (arg0->unk14 == 1) {
            arg0->unk10 = ADX_DecodeMono4(arg0->unk18, arg0->unk1C, arg0->unk20, &arg0->unk28, arg0->unk30, arg0->unk32, &arg0->unk34, arg0->unk36, (s32) arg0->unk38);
        } else {
            temp_2 = ADX_DecodeSte4(arg0->unk18, arg0->unk1C, arg0->unk20, &arg0->unk28, arg0->unk24, &arg0->unk2C, arg0->unk30, arg0->unk32, &arg0->unk34, (s32) arg0->unk36, (s32) arg0->unk38);
            arg0->unk10 = temp_2;
            if ((temp_2 - (((s32) (temp_2 + (temp_2 >> 0x1F)) >> 1) * 2)) == 1) {
                adxpd_error();
            }
        }
        arg0->unkC = 3;
    }
}
