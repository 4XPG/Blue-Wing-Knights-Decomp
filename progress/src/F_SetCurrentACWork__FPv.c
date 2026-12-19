extern char D_1EBEE10[];
extern void *D_004B3D94;
extern s32 D_004B3D64;
extern s32 D_004B3D70;
struct ACSPEC { char pad0[0x10]; u32 flags; };
extern struct ACSPEC *m_ACSpecGet(s32);

float (*F_GetPolyRotorMatrix(void))[16] { return (float (*)[16])D_1EBEE10; }

void F_SetCurrentACWork(void *acWork) { D_004B3D94 = acWork; }

void F_ClearBackIDList(void) { D_004B3D64 = 0; }

void setCurrentMaterialIndex(s32 arg0) {
    if (arg0 == 0) {
        D_004B3D70 = 0;
        return;
    }
    if (arg0 > 0 && arg0 < 0x100) {
        D_004B3D70 = 0;
        if ((u32)(arg0 - 1) < 2U || arg0 == 6 || (u32)(arg0 - 0x73) < 4U ||
            arg0 == 0x80 || (u32)(arg0 - 0x79) < 3U || arg0 == 0x7D || arg0 == 0x7E) {
            D_004B3D70 = 2;
        }
        if (!(m_ACSpecGet(arg0)->flags & 8)) D_004B3D70 = 1;
    }
}
