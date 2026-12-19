extern "C" s32 Y_StepFreeGame__Fv(void);
extern "C" void _sysStepSetProgNext_YMain__Fi11GMV_PREPOST(s32, s32);
extern "C" void StepFreeMission__Fv(void) {
    s32 Ret = Y_StepFreeGame__Fv() & 0xFF;
    if (Ret != 0) _sysStepSetProgNext_YMain__Fi11GMV_PREPOST(Ret, -1);
}
