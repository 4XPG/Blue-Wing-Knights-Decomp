extern u8 D_01BE7450[];
extern u8 D_00480CE8[];
extern void *memcpy(void *, const void *, unsigned int);
extern s32 SFADXT_IsHeader(void *, s32, void *);

typedef struct {
    u8 pad[0xC];
    void *unkC;          /* 0x0C */
    u8 pad2[0x28 - 0x10];
    u8 unk28;            /* 0x28 */
    u8 pad3[3];
    s32 unk2C;           /* 0x2C */
} SFD_AnalyCreInf;

s32 sfcre_AnalyAdxAlign4(s32 arg0, s32 arg1, SFD_AnalyCreInf *arg2) {
    u8 buf[16];
    u8 *p;
    s32 n;
    s32 t;

    n = arg1;
    if (n > 0x800)
        n = 0x800;
    memcpy(D_01BE7450, (void *)arg0, n);
    p = D_01BE7450;
    while (n > 0) {
        t = n;
        n -= 4;
        if (SFADXT_IsHeader(p, t, buf) != 0) {
            arg2->unkC = D_00480CE8;
            arg2->unk28 = p[7];
            arg2->unk2C = (p[8] << 24) | (p[9] << 16) | (p[10] << 8) | p[11];
            return 1;
        }
        p += 4;
    }
    return 0;
}
