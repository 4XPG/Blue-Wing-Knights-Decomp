extern "C" {
void dzReleaseLowObjectVBMemList__FP14DZS_LOW_OBJECT(void *);
void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(void *, void *);
void dzReleaseTexture__FP11DZS_TEXLIST(void *);
void dzPackSetCurrentGroup__FPCc(const char *);
const char *nGameMainGetMissionPackGroupName__Fv(void);
s32 dzPackRegistFile__FPPvPCc(void **, const char *);
s32 IsWorldMapKind__Fv(void);
void dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR(void *, void *, void *);

extern void *D_4B33A0;
extern void *D_4B33A4;
extern void *D_4B33A8;
extern void *D_4B33B0;
extern void *D_4B33B4;
extern void *D_4B32D8;
extern char D_00489870[];
extern char D_00489890[];
extern f32 D_00450050;
extern f32 D_00450054;
extern f32 D_00450058;
extern unsigned char *D_0047A400;
extern f32 D_004500C0[];

typedef struct {
    f32 x, y, z, w;
} M_VECTOR;

void m_ReleaseGroundArm__Fv(void)
{
    dzReleaseLowObjectVBMemList__FP14DZS_LOW_OBJECT(D_4B33A0);
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_4B32D8, D_4B33A4);
    dzReleaseTexture__FP11DZS_TEXLIST(&D_4B33A8);
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_4B32D8, D_4B33B0);
    D_4B33A0 = 0;
    D_4B33A4 = 0;
    D_4B33B0 = 0;
}

void m_InitGroundArmPackFile__Fv(void)
{
    dzPackSetCurrentGroup__FPCc(nGameMainGetMissionPackGroupName__Fv());
    D_4B33A4 = 0;
    dzPackRegistFile__FPPvPCc(&D_4B33A4, D_00489870);
    D_4B33B0 = 0;
    D_4B33B4 = (void *)dzPackRegistFile__FPPvPCc(&D_4B33B0, D_00489890);
}

f32 m_GetDropTimeRate__FP11_AIRCRAFT_W(struct _AIRCRAFT_W *AWPtr)
{
    f32 TimerRate = 0.0f;
    M_VECTOR Y;
    M_VECTOR YLocal;
    f32 DotProduct;
    unsigned char Id = *(unsigned char *)((char *)AWPtr + 0x1A8);

    if ((Id < 0x72) || (Id >= 0x83) || (IsWorldMapKind__Fv() == 0)) {
        Y = *(M_VECTOR *)D_004500C0;
        dzApplyMatrix__FPA16_fP10DZS_VECTORP10DZS_VECTOR((char *)AWPtr + 0x10, &Y, &YLocal);
        DotProduct = Y.z * YLocal.z + (Y.x * YLocal.x + Y.y * YLocal.y);
        if (DotProduct > 0.0f) {
            TimerRate = DotProduct;
        }
    }
    return TimerRate;
}

void m_SetArmamentSpeed__FPf(f32 *SpeedPtr)
{
    f32 Speed = *SpeedPtr;
    f32 Rate = *(f32 *)(D_0047A400 + 0xD68);

    *SpeedPtr = Speed + 9.80665f * (D_00450058 * ((908000.0f * D_00450050 - D_00450054 * (21182.0f * (Speed * Speed))) / 86600.0f)) * (Rate * Rate);
}
}
