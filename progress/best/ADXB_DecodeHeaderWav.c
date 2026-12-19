extern s32 ADX_DecodeInfoWav(s32, s32, s16 *, void *, void *, void *, void *, void *, void *, void *, void *);

typedef struct {
    unsigned char pad0[2];
    s16 unk2;
    unsigned char pad4[8];
    signed char unkC;
    signed char unkD;
    signed char unkE;
    signed char unkF;
    s32 unk10;
    unsigned char pad14[8];
    s16 unk1C;
    unsigned char pad1E[2];
    s32 unk20;
    s16 unk24;
    s16 unk26;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    unsigned char pad38[4];
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    unsigned char pad48[8];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    unsigned char pad68[0x20];
    s32 unk88;
    s32 unk8C;
    unsigned char pad90[8];
    s16 unk98;
    unsigned char pad9A[6];
} ADXWAV;

s16 ADXB_DecodeHeaderWav(ADXWAV *h, s32 a, s32 b) {
    s16 sp20;

    h->unk2 = 1;
    if (ADX_DecodeInfoWav(a, b, &sp20, &h->unkC, &h->unkD, &h->unkF, &h->unkE,
                          h->pad14, h->pad14 + 4, (unsigned char *)h + 0x10,
                          (unsigned char *)h + 0x9A) < 0)
        return 0;
    h->unk34 = 0;
    h->unk30 = 0;
    h->unk2C = 0;
    h->unk28 = 0;
    h->unk20 = 0;
    h->unk1C = 0;
    h->unk26 = 0;
    h->unk24 = 0;
    h->unk50 = h->unkE;
    h->unk54 = h->unkF;
    h->unk98 = 1;
    h->unk58 = h->unk10;
    h->unk5C = h->unk3C;
    h->unk60 = h->unk40;
    h->unk64 = h->unk44;
    h->unk88 = 0;
    h->unk8C = 0;
    return sp20;
}
