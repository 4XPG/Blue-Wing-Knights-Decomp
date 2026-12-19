typedef signed int s32;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 pad20[0x1A];
    s32 unk88;
    s32 unk8C;
    s32 unk90;
    s32 unk94;
    s32 pad98[9];
    void *unkBC;
} S_AC3LINK;

extern s32 AC3CNV_GetStat(void *);
extern void AC3CNV_Stop(void *);
extern void AC3CNV_Start(void *);
extern void AC3CNV_ExecHndl(void *);
extern void AC3CNV_GetNumByteCnv(void *, void *, s32 *);

void AC3LINK_ExecOneAc3(S_AC3LINK *arg0) {
    s32 sp0;
    s32 sp4;
    void *temp_17;
    s32 temp_2;
    s32 temp_3;
    s32 temp_5;
    s32 temp_6;
    s32 temp_6_2;

    temp_17 = arg0->unkBC;
    if (AC3CNV_GetStat(temp_17) == 0) {
        AC3CNV_Stop(temp_17);
        arg0->unk88 = 0;
    }
    temp_3 = arg0->unk4;
    if (temp_3 == 1) {
        arg0->unk88 = 0;
        AC3CNV_Start(temp_17);
        arg0->unk4 = 2;
        return;
    }
    if (temp_3 == 2) {
        AC3CNV_ExecHndl(temp_17);
        AC3CNV_GetNumByteCnv(temp_17, &sp0, &sp4);
        temp_6 = arg0->unk88;
        temp_5 = (sp4 < 0) ? (sp4 + 3) : sp4;
        temp_2 = temp_5 >> 2;
        arg0->unk94 = sp0;
        temp_2 -= temp_6;
        temp_6_2 = temp_6 + temp_2;
        arg0->unk90 = temp_2;
        arg0->unk88 = temp_6_2;
        if (AC3CNV_GetStat(temp_17) == 3) {
            AC3CNV_Stop(temp_17);
            arg0->unk4 = 0;
            temp_5 = (sp4 < 0) ? (sp4 + 3) : sp4;
            arg0->unk18 = temp_5 >> 2;
        }
    }
}
