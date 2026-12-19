typedef struct {
    s8 unk0;
    u8 pad1[0x1A7];
    u8 unk1A8;
    u8 pad2[3];
    s8 unk1AC;
    u8 pad3[0x1B3 - 0x1AD];
    s8 unk1B3;
    u8 pad4[0x4FC - 0x1B4];
    s16 unk4FC;
    u8 pad5[0x890 - 0x4FE];
} AC;

extern AC D_01BF0D80[];

extern "C" void m_SetACCategory__Fv(void)
{
    AC *p = D_01BF0D80;
    s8 i = 0;

    do {
        if (p->unk0 != 0) {
            u8 c = p->unk1A8;
            if (c != 0x9F && c != 0x9E && c != 0x9D) {
                if (c == 0x91)
                    p->unk1AC = 5;
                else if (c == 0x97 || c == 0x90 || c == 0x8F)
                    p->unk1AC = 7;
                else if ((s32)c >= 0 && (s32)c < 0x83)
                    p->unk1AC = 0;
                else
                    p->unk1AC = 6;
            }
            if (i >= 0xF)
                p->unk4FC = 0;
            p->unk1B3 = i;
        }
        i++;
        p++;
    } while (i < 0x28);
}
