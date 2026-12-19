typedef struct { s32 f[4]; } ErrSub;
void sflib_SetErrSub(s32 *p, s32 err) {
    if (p[2] == 0) p[2] = err;
    if (err != 0) {
        if (p[0] != 0) ((void (*)(s32))p[0])(p[1]);
    }
}

extern s32 SFH_Create(void);
extern void SFH_Destroy(s32);
extern s32 SFH_IsSfdHeader(s32, void *);
s32 SFHDS_IsSfdHeader(void) {
    s32 sp0;
    s32 r = SFH_Create();
    if (r != 0) {
        sp0 = (SFH_IsSfdHeader(r, &sp0) == 0) ? 0 : sp0;
        SFH_Destroy(r);
        r = sp0;
    }
    return r;
}

extern void SFH_SetHdr(void);
void SFHDS_SetHdr(void) {
    SFH_SetHdr();
    return;
}

extern void SFH_Init(s32, void *);
extern unsigned char D_1BE84E8[16];
void SFHDS_Init(void) {
    SFH_Init(0x20, D_1BE84E8);
    return;
}
