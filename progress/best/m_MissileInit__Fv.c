extern "C" {
extern char D_1C1D5A0[16];
void *m_GetMissileWPtr__Fi(s32 Index) { return (void *)&D_1C1D5A0[Index * 0x190]; }

extern void *memset(void *, int, unsigned int);
extern void *D_004B296C;
extern s8 D_1C1F4E0[0x1A];
extern s8 D_1C1D5A0_B[0x7D0 * 4];
void m_MissileInit__Fv(void) {
    int i;
    s8 *p;
    memset(D_004B296C, 0, 0x1F40);
    memset(D_1C1F4E0, 0, 0x1A);
    p = D_1C1D5A0_B;
    i = 0;
    do {
        *(s32 *)(p + 0x154) = -1;
        *(s32 *)(p + 0x150) = 0;
        *(s32 *)(p + 0x2E4) = -1;
        i += 5;
        *(s32 *)(p + 0x2E0) = 0;
        *(s32 *)(p + 0x474) = -1;
        *(s32 *)(p + 0x470) = 0;
        *(s32 *)(p + 0x604) = -1;
        *(s32 *)(p + 0x600) = 0;
        *(s32 *)(p + 0x794) = -1;
        *(s32 *)(p + 0x790) = 0;
        p += 0x7D0;
    } while (i < 0x14);
}

extern s32 m_MissileAppearPlayer__FP11_AIRCRAFT_W(void *);
extern void *D_004B2904;
s32 m_MissileApperManager__FP11_AIRCRAFT_W(void *aw) {
    s32 ret = 0;
    s16 c;
    if (*(s16 *)((char *)aw + 0x1E0) > 0 && *(s8 *)((char *)aw + 0x1E3) < 4) {
        if (m_MissileAppearPlayer__FP11_AIRCRAFT_W(aw) != 0) {
            c = *(s16 *)((char *)aw + 0x1E0) - 1;
            if (c < 0) c = 0;
            *(s16 *)((char *)aw + 0x1E0) = c;
            ret = 2;
            *(s8 *)((char *)aw + 0x1E3) = *(s8 *)((char *)aw + 0x1E3) + 1;
            *(s16 *)((char *)D_004B2904 + 0x28) = *(s16 *)((char *)D_004B2904 + 0x28) + 1;
        }
    }
    return ret;
}
}
