extern void *D_0047A400[64];
float fabsf(float x);
float sinf(float x);
float cosf(float x);
void m_APFake_GetElevatorRudderInputCount(struct _M_AUTO_PILOT *APPtr, float Angle, float Ratio)
{
    struct _M_AP_CHANGE_ANGLE *p;
    float ratioAbs;
    float angle;
    float rate;
    float rate1500;
    float v;
    p = &APPtr->Elevator;
    ratioAbs = fabsf(Ratio);
    angle = fabsf(APPtr->Aileron.CurrAngle);
    if (ratioAbs < 1.0f) {
        p->Sign = -ratioAbs;
        APPtr->Rudder.Sign = 1.0f;
        rate = ratioAbs * (p->ChangeRate * sinf(angle)) + (APPtr->Rudder.ChangeRate * cosf(angle));
    } else {
        p->Sign = -1.0f;
        APPtr->Rudder.Sign = 1.0f / ratioAbs;
        rate = (p->ChangeRate * sinf(angle)) + ((APPtr->Rudder.ChangeRate * cosf(angle)) / ratioAbs);
    }
    if (APPtr->Direction == 1) {
        APPtr->Rudder.Sign = APPtr->Rudder.Sign * -1.0f;
    }
    rate1500 = 1500.0f * *(float *)((char *)D_0047A400[0] + 0xD68);
    if (Angle < rate * rate1500) {
        v = (rate1500 * Angle) / rate;
        p->InputIncFrame = (s16)v;
        p->InputConstFrame = 0;
        p->InputDecFrame = (s16)v;
    } else {
        p->InputIncFrame = (s16)rate1500;
        p->InputConstFrame = (s16)((Angle / fabsf(rate)) - (1500.0f * *(float *)((char *)D_0047A400[0] + 0xD68)));
        p->InputDecFrame = (s16)(1500.0f * *(float *)((char *)D_0047A400[0] + 0xD68));
        if (p->InputConstFrame < 0) {
            p->InputConstFrame = 0;
        }
    }
    p->MakeInputStep = 0;
    p->Input = 0.0f;
}
