struct DZS_TEXINFOX { int a; int b; };
struct DZS_TEXLISTX { struct DZS_TEXINFOX **ppTexInfo; int Num; };

extern "C" {
extern signed char *D_004B33A4;
extern char D_01C13590[0x400];
extern struct DZS_TEXLISTX D_004B33A8;
extern struct DZS_LOW_OBJECT * volatile D_004B33A0;
extern int D_004B33AC;
extern int D_004B33B0;
extern int D_004B33B4;
extern char D_00489830[];
extern float *dzReadBinary__FPScPUiPUi(signed char *, unsigned int *, unsigned int *);
extern void dzCreateLowObjectVBMemList__FP14DZS_LOW_OBJECTUi(struct DZS_LOW_OBJECT *, unsigned int);
extern void dzLoadTexture__FP11DZS_TEXLIST(struct DZS_TEXLISTX *);
extern void m_dzDebugOutputNoUse__FPCce(const char *, ...);
}

extern "C" void m_LoadGroundArmPackFile__Fv(void)
{
    unsigned int fPos;
    unsigned int pType;
    struct DZS_TEXINFOX TexInfo;
    float *VersionPtr;

    fPos = 0;
    VersionPtr = dzReadBinary__FPScPUiPUi(D_004B33A4, &fPos, &pType);
    if (!(*VersionPtr < 2.25f) && !(*VersionPtr <= 2.6f))
        m_dzDebugOutputNoUse__FPCce(D_00489830, *VersionPtr);
    dzReadBinary__FPScPUiPUi(D_004B33A4, &fPos, &pType);
    D_004B33A0 = (struct DZS_LOW_OBJECT *)dzReadBinary__FPScPUiPUi(D_004B33A4, &fPos, &pType);
    dzCreateLowObjectVBMemList__FP14DZS_LOW_OBJECTUi(D_004B33A0, 0x112);
    *(struct DZS_TEXINFOX **)0x01C13590 = &TexInfo;
    D_004B33AC = 1;
    D_004B33A8.ppTexInfo = (struct DZS_TEXINFOX **)D_01C13590;
    TexInfo.a = D_004B33B0;
    TexInfo.b = D_004B33B4;
    dzLoadTexture__FP11DZS_TEXLIST(&D_004B33A8);
}
