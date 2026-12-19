struct KillHistEntry {
    int unk40;
    int pad44;
    int unk48;
    unsigned char unk4C;
    unsigned char unk4D;
    unsigned char unk4E;
    unsigned char pad4F;
};
struct KillHistory {
    char pad0[0x18];
    int unk18;
    int unk1C;
    char pad20[0x1C];
    int unk3C;
    KillHistEntry hist[100];
};
extern KillHistory *D_004B2904;
int nWorldObjectGetReward(int);
int nWorldObjectGetLabel(int);
void S_EnemyRecordKillHistory(world_object_info *p)
{
    int cls;
    if (p->kind == 0) {
        return;
    }
    if (D_004B2904->unk3C >= 0x63) {
        return;
    }
    cls = p->objectClass;
    if (p->attribute & 0x1000) {
        if (cls != 2) {
            D_004B2904->unk18++;
        }
        D_004B2904->hist[D_004B2904->unk3C].unk40 = ((u32)p->kind << 2) >> 2 | 0x40000000;
    } else {
        if (cls != 2) {
            D_004B2904->unk1C++;
        }
        D_004B2904->hist[D_004B2904->unk3C].unk40 = ((u32)p->kind << 2) >> 2 | 0x80000000;
    }
    D_004B2904->hist[D_004B2904->unk3C].unk48 = nWorldObjectGetReward(p->kind);
    D_004B2904->hist[D_004B2904->unk3C].unk4C = p->ImpactArms;
    D_004B2904->hist[D_004B2904->unk3C].unk4D = p->pilot;
    D_004B2904->hist[D_004B2904->unk3C].unk4E = (unsigned char)nWorldObjectGetLabel(p->kind);
    D_004B2904->unk3C++;
}
