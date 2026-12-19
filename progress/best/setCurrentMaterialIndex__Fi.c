extern s32 D_004B3D70;
struct ACSPEC { char pad0[0x10]; u32 flags; };
extern struct ACSPEC *m_ACSpecGet(s32);

void setCurrentMaterialIndex(s32 arg0) {
    if (arg0 == 0) { D_004B3D70 = 0; return; }
    if (arg0 <= 0) return;
    if (arg0 >= 0x100) return;
    D_004B3D70 = 0;
    if ((u32)(arg0 - 1) < 2U) goto set2;
    if (arg0 == 6) goto set2;
    if ((u32)(arg0 - 0x73) < 4U) goto set2;
    if (arg0 == 0x80) goto set2;
    if ((u32)(arg0 - 0x79) < 3U) goto set2;
    if (arg0 == 0x7D) goto set2;
    if (arg0 == 0x7E) goto set2;
    goto spec;
set2:
    D_004B3D70 = 2;
spec:
    if (!(m_ACSpecGet(arg0)->flags & 8)) D_004B3D70 = 1;
}
