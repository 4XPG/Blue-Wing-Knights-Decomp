extern u8 *D_0047A408;
extern s32 D_004B3190;

void StepMap__Fv(void) {
    int Ret = Y_StepMapMove__Fv() & 0xFF;
    if (Ret != 0) {
        _sysStepSetProgNext_YMain__Fi11GMV_PREPOST(Ret, 0);
    }
}

int sysStepIsSaveLoadBoot__Fv(void) {
    return *D_0047A408 == 3;
}

int sysStepGetSaveLoadType__Fv(void) {
    return D_004B3190;
}

void sysStepSetSaveLoadType__Fi(int SaveLoadType) {
    D_004B3190 = SaveLoadType;
}
