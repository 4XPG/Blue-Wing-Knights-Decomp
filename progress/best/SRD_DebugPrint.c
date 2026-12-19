int scePrintf(char *fmt, ...);
int SRD_GetReadStatus(void);
extern char D_00485858[];
extern char D_00485868[];
extern char D_00485888[];
extern char D_004858A8[];
extern char D_004858C8[];
extern char D_004858E8[];
extern char D_00485908[];
extern int D_0042CBEC;
extern int D_0042CC04;
struct SRD_DEBUG_INFO {
    unsigned char pad_0;
    signed char unk1;
    signed char unk2;
};
extern struct SRD_DEBUG_INFO D_0042CBB0;
int SRD_DebugPrint(void)
{
    scePrintf(D_00485858);
    scePrintf(D_00485868, D_0042CBEC);
    scePrintf(D_00485888, D_0042CC04);
    scePrintf(D_004858A8, (int)D_0042CBB0.unk2);
    if (D_0042CBB0.unk1 == 1) {
        scePrintf(D_004858C8, (int)(unsigned char)D_0042CBB0.unk1);
    }
    if ((signed char)(unsigned char)D_0042CBB0.unk1 == 2) {
        scePrintf(D_004858E8, (int)(unsigned char)D_0042CBB0.unk1);
    }
    scePrintf(D_00485908, SRD_GetReadStatus());
    return 0;
}
