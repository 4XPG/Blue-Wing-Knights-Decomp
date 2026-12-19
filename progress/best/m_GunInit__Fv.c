extern u8 D_01C135A0[];

extern "C" s32 m_GetGunWPtr__Fi(s32 Index) {
    return (s32)D_01C135A0 + (Index << 8);
}

extern void sd_call(int, ...);
extern void kef_EntryVlcWaterDobon(struct DZS_VECTOR *);

extern "C" void m_KillGun__Fii(s32 Index, s32 EffectType) {
    u8 *GunWPtr = &D_01C135A0[Index << 8];
    *GunWPtr = 0;
    if (EffectType == 2) return;
    if (EffectType == 1) {
        sd_call(0x10000B, GunWPtr + 0x90);
        kef_EntryVlcWaterDobon((struct DZS_VECTOR *)(GunWPtr + 0x90));
        return;
    }
    if (EffectType == 0) sd_call(0x10000C, GunWPtr + 0x90);
}

struct KeyStruct { int k[21]; } __attribute__((aligned(16)));
extern struct KeyStruct D_004500D0;
extern struct _M_GUNSPEC *m_GunSpecGet(int);

extern "C" struct _M_GUNSPEC *m_GetGunSpec__Fi(s32 GunKind) {
    struct KeyStruct Key __attribute__((aligned(16))) = D_004500D0;
    return m_GunSpecGet(Key.k[GunKind]);
}

extern void *memset(void *, int, unsigned int);
extern int IsWorldMapKind(void);
u32 D_004B2968 = 0x01C135A0;
u32 D_004B33B8;
u32 D_004B33BC;

extern "C" void m_GunInit__Fv(void) {
    memset((void *)D_004B2968, 0, 0xA000);
    D_004B33B8 = 0;
    if (IsWorldMapKind()) {
        D_004B33BC = 0x40;
    } else {
        D_004B33BC = 8;
    }
}
