typedef struct kBurnerX {
    unsigned char flag;
    unsigned char unk1;
    unsigned char unk2;
    unsigned char unk3;
    int unk4;
    unsigned char pad8[0x110 - 8];
    int unk110;
    int unk114;
    float unk118;
    int unk11C;
    int unk120;
    void *unk124;
    unsigned char pad128[0x140 - 0x128];
    int unk140;
} kBurnerX;

extern "C" {
extern kBurnerX *D_004B36D4;
kBurnerX *kef_EntryBurner__FPA16_ff(float (*m)[16], float r)
{
    kBurnerX *p;
    int i;

    p = D_004B36D4;
    for (i = 0; i < 0x20; i++) {
        if (p->flag == 0)
            break;
        p++;
    }
    if (i >= 0x20)
        return 0;
    p->flag = 1;
    p->unk4 = 0;
    p->unk110 = 0;
    p->unk118 = r;
    p->unk124 = m;
    p->unk11C = 0;
    p->unk120 = 0;
    p->unk140 = 0;
    p->unk110 = 0;
    p->unk2 = 0;
    p->unk114 = 0;
    return p;
}
}
