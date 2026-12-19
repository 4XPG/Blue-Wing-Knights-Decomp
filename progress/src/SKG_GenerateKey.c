extern s32 D_0041C97C;
extern s16 D_004820A0[];
void SKG_Init(void);

s32 SKG_GenerateKey(s8 *buf, s32 len, s16 *o1, s16 *o2, s16 *o3) {
    s32 i;
    s32 i2;
    s16 v1;
    s16 v2;
    s16 v3;

    if (D_0041C97C == 0) {
        SKG_Init();
    }
    *o1 = 0;
    *o2 = 0;
    *o3 = 0;
    if (buf == 0 && len <= 0) {
        return 0;
    }
    i = 0;
    v1 = D_004820A0[0x100];
    if (len > 0) {
        do {
            v1 = D_004820A0[(v1 * D_004820A0[buf[i] + 0x80]) % 1024];
            i += 1;
        } while (i < len);
    }
    i = 0;
    v2 = D_004820A0[0x200];
    if (len > 0) {
        do {
            v2 = D_004820A0[(v2 * D_004820A0[buf[i] + 0x80]) % 1024];
            i += 1;
        } while (i < len);
    }
    i2 = 0;
    v3 = D_004820A0[0x300];
    if (len > 0) {
        do {
            v3 = D_004820A0[(v3 * D_004820A0[buf[i2] + 0x80]) % 1024];
            i2 += 1;
        } while (i2 < len);
    }
    *o1 = v1;
    *o2 = v2;
    *o3 = v3;
    return 0;
}
