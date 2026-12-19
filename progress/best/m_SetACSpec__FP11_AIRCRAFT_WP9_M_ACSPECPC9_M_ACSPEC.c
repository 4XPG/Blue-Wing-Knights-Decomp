typedef signed int s32;
typedef signed char s8;
typedef unsigned char u8;

typedef struct {
    char pad0[0x22];
    u8 f22;
    char pad23;
    s8 f24;
    char pad25[0x2C - 0x25];
    s8 f2C;
} WORK;

typedef struct {
    char pad[0x70];
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
} TAIL;

#ifdef __cplusplus
extern "C" {
#endif
extern WORK *D_0047A410;
extern void *m_ACSpecGet__Fi(s32);
extern void *memcpy(void *, const void *, unsigned int);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C"
#endif
void m_SetACSpec__FP11_AIRCRAFT_WP9_M_ACSPECPC9_M_ACSPEC(struct _AIRCRAFT_W *AWPtr, struct _M_ACSPEC *ACSpecPtr, struct _M_ACSPEC *TempPtr) {
    int i;
    WORK *BoosterSpecPtr;
    TAIL *spec;
    s32 var_4;

    memcpy(ACSpecPtr, TempPtr, 0x84);
    var_4 = 0;
    if (D_0047A410->f24 != 0) {
        var_4 = 1;
    }
    if (var_4 == 0 || (((s32 *) ACSpecPtr)[5] & 0x20)) {
        return;
    }
    BoosterSpecPtr = D_0047A410;
    for (i = 0; i < 6; i++, BoosterSpecPtr = (WORK *) ((char *) BoosterSpecPtr + 8)) {
        if (BoosterSpecPtr->f2C != -1 && ((u8 *) AWPtr)[0x1AD] == BoosterSpecPtr->f2C) {
            if (D_0047A410->f22 != 0) {
                return;
            }
            spec = (TAIL *) m_ACSpecGet__Fi(0xA0);
            ((TAIL *) ACSpecPtr)->f70 = spec->f70;
            ((TAIL *) ACSpecPtr)->f74 = spec->f74;
            ((TAIL *) ACSpecPtr)->f78 = spec->f78;
            ((TAIL *) ACSpecPtr)->f7C = spec->f7C;
            ((TAIL *) ACSpecPtr)->f80 = spec->f80;
            return;
        }
    }
}
