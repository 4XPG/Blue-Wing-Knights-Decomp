extern void *memset(void *, int, unsigned int);
extern s32 ADXPD_Create(void);
extern void ADXB_Destroy(void *);
extern s32 adxb_DefGetWr(void *, s32 *, s32 *, s32 *);
extern s32 adxb_DefAddWr(void *, s32 *, s32 *, s32 *);
typedef struct { s16 f0; u8 pad[0xE2]; } S_ADXB_OBJ;
extern S_ADXB_OBJ D_0041C990[16];
void *ADXB_Create(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 i = 0;
    s16 *q = (s16 *)&D_0041C990[0];
    void *ret = NULL;
    S_ADXB_OBJ *p;
    while (i < 0x10 && *q != 0) { i++; q = (s16 *)((char *)q + 0xE4); }
    if (i == 0x10) return ret;
    p = &D_0041C990[i];
    memset(p, 0, 0xE4);
    p->f0 = 1;
    *(s32 *)((char *)p + 8) = ADXPD_Create();
    if (*(s32 *)((char *)p + 8) == 0) { ADXB_Destroy(p); return ret; }
    *(s32 *)((char *)p + 0x38) = a0;
    *(s32 *)((char *)p + 0x3C) = a1;
    *(s32 *)((char *)p + 0x40) = a2;
    *(s32 *)((char *)p + 0x44) = a3;
    *(void **)((char *)p + 0x78) = (void *)adxb_DefGetWr;
    *(void **)((char *)p + 0x80) = (void *)adxb_DefAddWr;
    *(s16 *)((char *)p + 0xDE) = -0x80;
    *(s16 *)((char *)p + 0xE0) = -0x80;
    *(void **)((char *)p + 0x7C) = p;
    *(void **)((char *)p + 0x84) = p;
    *(s32 *)((char *)p + 0xC8) = 0;
    *(s16 *)((char *)p + 0xDC) = 0;
    memset((char *)p + 0xCC, 0, 0x10);
    ret = p;
    return ret;
}
