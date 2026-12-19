extern "C" int Y_StepMapMove__Fv(void);
extern "C" void _sysStepSetProgNext_YMain__Fi11GMV_PREPOST(int, int);

extern "C" void StepMap__Fv(void) {
    int Ret = Y_StepMapMove__Fv() & 0xFF;
    if (Ret == 0) {
        return;
    }
    _sysStepSetProgNext_YMain__Fi11GMV_PREPOST(Ret, 0);
}
