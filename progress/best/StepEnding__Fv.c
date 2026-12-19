extern s32 Y_StepEnding(void);
extern void _sysStepSetProgNext_YMain(int, enum GMV_PREPOST);

void StepEnding(void) {
    s32 Ret = Y_StepEnding() & 0xFF;
    if (Ret != 0) _sysStepSetProgNext_YMain(Ret, (enum GMV_PREPOST)-1);
}
