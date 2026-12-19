void StepMovieViewer__Fv(void) {
    s32 Ret = Y_StepMovieViewer__Fv() & 0xFF;
    if (Ret != 0) {
        _sysStepSetProgNext_YMain__Fi11GMV_PREPOST(Ret, -1);
    }
}

void StepTitle__Fv(void) {
    s32 Ret = Y_StepTitle__Fv() & 0xFF;
    if (Ret != 0 && Ret != 0x15) {
        _sysStepSetProgNext_YMain__Fi11GMV_PREPOST(Ret, -1);
    }
}

extern u8 *D_0047A408;
extern u8 D_004B3188;

void StepAdvertiseDemo__Fv(void) {
    if (nGameMainControl__Fv() == 1) {
        D_004B3188 = *D_0047A408;
        *D_0047A408 = 7;
    }
}

void StepLogo__Fv(void) {
    s32 Ret = Y_StepLogo__Fv() & 0xFF;
    switch (Ret) {
    case 2:
        D_004B3188 = *D_0047A408;
        *D_0047A408 = 5;
        break;
    case 0:
        break;
    }
}
