extern s32 D_00429778[4];
extern s16 D_00483940[];
void SKG_Init_0018DFC8(void);

s32 SKG_GenerateKey_0018E008(s8 *buf, s32 len, s16 *o1, s16 *o2, s16 *o3) {
    s32 i;
    s32 i2;
    s16 v1;
    s16 v2;
    s16 v3;

    if (D_00429778[0] == 0) {
        SKG_Init_0018DFC8();
    }
    *o1 = 0;
    *o2 = 0;
    *o3 = 0;
    if (buf == 0 && len <= 0) {
        return 0;
    }
    i = 0;
    v1 = D_00483940[0x100];
    if (len > 0) {
        do {
            v1 = D_00483940[(v1 * D_00483940[buf[i] + 0x80]) % 1024];
            i += 1;
        } while (i < len);
    }
    i = 0;
    v2 = D_00483940[0x200];
    if (len > 0) {
        do {
            v2 = D_00483940[(v2 * D_00483940[buf[i] + 0x80]) % 1024];
            i += 1;
        } while (i < len);
    }
    i2 = 0;
    v3 = D_00483940[0x300];
    if (len > 0) {
        do {
            v3 = D_00483940[(v3 * D_00483940[buf[i2] + 0x80]) % 1024];
            i2 += 1;
        } while (i2 < len);
    }
    *o1 = v1;
    *o2 = v2;
    *o3 = v3;
    return 0;
}
