extern u8 *D_0047A408[];
extern u8 D_004B3188;

void StepMovieViewer__Fv(void) {
    s32 Ret = Y_StepMovieViewer__Fv() & 0xFF;
    switch (Ret) {
    case 0:
        break;
    default:
        _sysStepSetProgNext_YMain__Fi11GMV_PREPOST(Ret, -1);
        break;
    }
}

void StepAdvertiseDemo__Fv(void) {
    u8 *p;
    if (nGameMainControl__Fv() != 1) return;
    p = D_0047A408[0];
    D_004B3188 = p[0];
    *(s32 *)p = 7;
}

void StepLogo__Fv(void) {
    u8 *p;
    s32 Ret = Y_StepLogo__Fv() & 0xFF;
    if (Ret == 2) {
        p = D_0047A408[0];
        D_004B3188 = p[0];
        *(s32 *)p = 5;
    } else if (Ret == 0) {
        return;
    } else {
        return;
    }
}
