extern "C" {
void sd_call__Fie(int);
s32 dzPackRegistFile__FPPvPCc(void **, const char *);
const char *nGameMainGetMissionPackGroupName__Fv(void);
void dzPackSetCurrentGroup__FPCc(const char *);
extern void *D_4B33A4;
extern void *D_4B33B0;
extern void *D_4B33B4;
extern char D_00489870[];
extern char D_00489890[];

void m_SE_MISSILE_BUTTON__FiP11_AIRCRAFT_W(int Timing, struct _AIRCRAFT_W *AWPtr)
{
    if (Timing == 1) {
        sd_call__Fie(0x20012);
    } else if (Timing == 0) {
        return;
    }
}

int m_IsNeverHit__FP8OBJ_COREP8OBJ_COREf(struct OBJ_CORE *ArmsCorePtr, struct OBJ_CORE *AimCorePtr, float HitR)
{
    float HitDenyRange = 100.0f * HitR;
    unsigned char HitFlag;

    if (*(float *)((char *)ArmsCorePtr + 0x90) - *(float *)((char *)AimCorePtr + 0x90) > HitDenyRange)
        return 1;
    if (*(float *)((char *)ArmsCorePtr + 0x94) - *(float *)((char *)AimCorePtr + 0x94) > HitDenyRange)
        return 1;
    HitFlag = (*(float *)((char *)ArmsCorePtr + 0x98) - *(float *)((char *)AimCorePtr + 0x98)) > HitDenyRange;
    return HitFlag;
}

void m_InitGroundArmPackFile__Fv(void)
{
    char *ModelFileName;
    char *TexFileName;

    dzPackSetCurrentGroup__FPCc(nGameMainGetMissionPackGroupName__Fv());
    D_4B33A4 = 0;
    ModelFileName = D_00489870;
    dzPackRegistFile__FPPvPCc(&D_4B33A4, ModelFileName);
    D_4B33B0 = 0;
    TexFileName = D_00489890;
    D_4B33B4 = (void *)dzPackRegistFile__FPPvPCc(&D_4B33B0, TexFileName);
}
}
