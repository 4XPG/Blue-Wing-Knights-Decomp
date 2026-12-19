struct Biri1 { u32 unk0; u8 pad[0x5C]; };
struct Biri2 { u32 unk0; u8 pad[0x6C]; };
extern struct Biri1 D_1E48E50[];
extern struct Biri2 *D_004B36CC;

void kef_InitBiribiri(void) {
    int i;
    struct Biri2 *q;
    for (i = 0; i < 0xA; i += 5) {
        D_1E48E50[i + 0].unk0 = 0;
        D_1E48E50[i + 1].unk0 = 0;
        D_1E48E50[i + 2].unk0 = 0;
        D_1E48E50[i + 3].unk0 = 0;
        D_1E48E50[i + 4].unk0 = 0;
    }
    for (i = 0; i < 0x80; i += 8) {
        q = &D_004B36CC[i];
        q[0].unk0 = 0;
        q[1].unk0 = 0;
        q += 2;
        q[0].unk0 = 0;
        q[1].unk0 = 0;
        q += 2;
        q[0].unk0 = 0;
        q[1].unk0 = 0;
        q += 2;
        q[0].unk0 = 0;
        q[1].unk0 = 0;
        q += 2;
    }
}
