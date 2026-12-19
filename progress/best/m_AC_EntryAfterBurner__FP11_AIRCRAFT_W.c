void kef_EntryAfterBurner(struct _AIRCRAFT_W *);
void kef_EntrySPBurner(struct _AIRCRAFT_W *);
void m_AxeraySideSideBurnierEntry(struct _AIRCRAFT_W *);
struct S_Holder24 { u8 pad0[0x24]; s8 unk24; };
extern struct S_Holder24 *D_0047A410[3];
void m_AC_EntryAfterBurner(struct _AIRCRAFT_W *AWPtr) {
    s32 var;
    if (*(u8 *)((char *)AWPtr + 0x1A8) == 0x7B) goto both;
    if (*(u8 *)((char *)AWPtr + 0x1A8) != 0x9F) goto main;
both:
    kef_EntryAfterBurner(AWPtr);
    m_AxeraySideSideBurnierEntry(AWPtr);
    return;
main:
    var = 0;
    if (D_0047A410[0]->unk24 != 0) { var = 1; }
    if (!var) goto abcheck;
    if (!(*(s32 *)(*(char **)((char *)AWPtr + 0x2D8) + 0x14) & 0x20)) goto sp;
abcheck:
    if (!(*(s32 *)(*(char **)((char *)AWPtr + 0x2D8) + 0x14) & 0x10000)) {
        kef_EntryAfterBurner(AWPtr);
    }
    return;
sp:
    kef_EntrySPBurner(AWPtr);
}
