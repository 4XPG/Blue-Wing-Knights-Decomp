extern "C" { void z_M20SpecialSearchLight__FP17world_object_info(struct world_object_info *); float cosf(float); }
void z_M20SpecialSearchLight__FP17world_object_info(struct world_object_info *pInfo)
{
    int Timer;
    float AngV;
    float AngH;
    float CycleHalf;
    Timer = pInfo->sw[2];
    CycleHalf = (float)pInfo->sw[0] * 0.5f;
    AngV = (float)Timer - CycleHalf;
    if (AngV < 0.0f) AngV = -AngV;
    AngV = cosf(3.1415927f * (AngV / CycleHalf));
    AngV = pInfo->fw[0] + (pInfo->fw[1] - pInfo->fw[0]) * (0.5f * (1.0f - AngV));
    Timer++;
    if (Timer > pInfo->sw[0]) Timer -= pInfo->sw[0];
    pInfo->sw[2] = Timer;
    AngH = AngV;

    Timer = pInfo->sw[3];
    CycleHalf = (float)pInfo->sw[1] * 0.5f;
    AngV = (float)Timer - CycleHalf;
    if (AngV < 0.0f) AngV = -AngV;
    AngV = cosf(3.1415927f * (AngV / CycleHalf));
    AngV = pInfo->fw[2] + (pInfo->fw[3] - pInfo->fw[2]) * (0.5f * (1.0f - AngV));
    Timer++;
    if (Timer > pInfo->sw[1]) Timer -= pInfo->sw[1];
    pInfo->sw[3] = Timer;
    AngH = AngV;
    pInfo->local.rx = AngH;
    pInfo->local.ry = AngH;
    pInfo->local.rz = CycleHalf;
}
