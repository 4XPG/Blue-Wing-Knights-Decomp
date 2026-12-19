extern "C" {
void sd_call__Fie(int);
s32 dzPackRegistFile__FPPvPCc(void **, const char *);
const char *nGameMainGetMissionPackGroupName__Fv(void);
void dzPackSetCurrentGroup__FPCc(const char *);
extern s32 D_4B33A4;
extern s32 D_4B33B0;
extern s32 D_4B33B4;
extern char D_00489870[];
extern char D_00489890[];

void m_SE_MISSILE_BUTTON__FiP11_AIRCRAFT_W(int Timing, struct _AIRCRAFT_W *AWPtr)
{
    switch (Timing) {
    case 0:
        break;
    case 1:
        sd_call__Fie(0x20012);
        break;
    }
}

int m_IsNeverHit__FP8OBJ_COREP8OBJ_COREf(struct OBJ_CORE *ArmsCorePtr, struct OBJ_CORE *AimCorePtr, float HitR)
{
    float HitDenyRange = 100.0f * HitR;
    int r;

    if (!((*(float *)((char *)ArmsCorePtr + 0x90) - *(float *)((char *)AimCorePtr + 0x90)) <= HitDenyRange))
        return 1;
    if (!((*(float *)((char *)ArmsCorePtr + 0x94) - *(float *)((char *)AimCorePtr + 0x94)) <= HitDenyRange))
        return 1;
    r = 1;
    if ((*(float *)((char *)ArmsCorePtr + 0x98) - *(float *)((char *)AimCorePtr + 0x98)) <= HitDenyRange)
        r = 0;
    return r & 0xFF;
}

void m_InitGroundArmPackFile__Fv(void)
{
    dzPackSetCurrentGroup__FPCc(nGameMainGetMissionPackGroupName__Fv());
    D_4B33A4 = 0;
    dzPackRegistFile__FPPvPCc((void **)&D_4B33A4, D_00489870);
    D_4B33B0 = 0;
    D_4B33B4 = dzPackRegistFile__FPPvPCc((void **)&D_4B33B0, D_00489890);
}
}
