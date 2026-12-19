typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

extern void *memset(void *, s32, u32);
extern u32 strlen(const char *);
extern void ADXSJE_SetNumChan(void *, s32);
extern void ADXSJE_SetSfreq(void *, s32);
extern void ADXSJE_SetTotalNumSmpl(void *, s32);
extern void *ADXSJE_SetHdInfoSize(void *, s32);
extern void SKG_GenerateKey_0018E008(void *, u32, u16 *, u16 *, u16 *);

typedef struct SJEA {
    u8 pad0[0x48];              /* 0x000 */
    s32 unk48;                  /* 0x048 */
    u8 pad4C[0x2D0 - 0x4C];     /* 0x04C */
    s16 unk2D0;                 /* 0x2D0 */
    s16 unk2D2;                 /* 0x2D2 */
    s16 unk2D4;                 /* 0x2D4 */
    s8 unk2D6;                  /* 0x2D6 */
    u8 pad2D7[0x2E8 - 0x2D7];   /* 0x2D7 */
    s16 unk2E8;                 /* 0x2E8 */
    s16 unk2EA;                 /* 0x2EA */
    s16 unk2EC;                 /* 0x2EC */
} SJEA;

void *ADXSJE_ClearAinf(SJEA *p) {
    if (p->unk2D6 == 1) {
        p->unk48 += 0x24;
        p->unk2D6 = 0;
    }
    p->unk2E8 = 0;
    p->unk2EC = -0x80;
    p->unk2EA = -0x80;
    return memset((u8 *)p + 0x2D7, 0, 0x10);
}

void *ADXSJE_SetConfigSfa(SJEA *p, s32 a1, s32 a2, s32 a3) {
    ADXSJE_SetNumChan(p, a1);
    ADXSJE_SetSfreq(p, a2);
    ADXSJE_SetTotalNumSmpl(p, a3);
    return ADXSJE_SetHdInfoSize(p, 0x11C);
}

void ADXSJE_SetExtString(SJEA *p, u8 *s) {
    u16 v0;
    u16 v1;
    u16 v2;

    SKG_GenerateKey_0018E008(s, strlen((char *)s), &v0, &v1, &v2);
    p->unk2D0 = v0;
    p->unk2D4 = v2;
    p->unk2D2 = v1;
}
