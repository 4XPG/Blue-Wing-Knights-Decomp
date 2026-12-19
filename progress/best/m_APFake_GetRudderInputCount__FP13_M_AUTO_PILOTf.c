extern void *D_0047A400[64];
float fabsf(float x);
void m_APFake_GetRudderInputCount(struct _M_AUTO_PILOT *APPtr, float Angle)
{
    struct _M_AP_CHANGE_ANGLE *p;
    float ratio;
    float rate1500;
    float changeRate;
    float v;
    p = (struct _M_AP_CHANGE_ANGLE *)((char *)APPtr + 0xC4);
    ratio = Angle / fabsf(p->Sign);
    rate1500 = 1500.0f * *(float *)((char *)D_0047A400[0] + 0xD68);
    changeRate = p->ChangeRate;
    if (ratio < changeRate * rate1500) {
        v = (rate1500 * ratio) / changeRate;
        p->InputIncFrame = (s16)v;
        p->InputConstFrame = 0;
        p->InputDecFrame = (s16)v;
    } else {
        p->InputIncFrame = (s16)rate1500;
        p->InputConstFrame = (s16)((ratio / changeRate) - (1500.0f * *(float *)((char *)D_0047A400[0] + 0xD68)));
        p->InputDecFrame = (s16)(1500.0f * *(float *)((char *)D_0047A400[0] + 0xD68));
        if (p->InputConstFrame < 0) {
            p->InputConstFrame = 0;
        }
    }
    p->MakeInputStep = 0;
    p->Input = 0.0f;
}
