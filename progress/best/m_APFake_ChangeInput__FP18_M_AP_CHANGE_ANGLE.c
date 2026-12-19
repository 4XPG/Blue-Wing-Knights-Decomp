extern void *D_0047A400[64];
int m_APFake_ChangeInput(struct _M_AP_CHANGE_ANGLE *p)
{
    int ret;
    ret = 0;
    switch (p->MakeInputStep) {
    case 0:
        if (p->InputIncFrame <= 0) {
            if (p->InputConstFrame <= 0) {
                p->MakeInputStep = 2;
            } else {
                p->MakeInputStep = 1;
            }
            break;
        }
        p->InputAbs = p->InputAbs + (1.0f / (1500.0f * *(float *)((char *)D_0047A400[0] + 0xD68)));
        p->InputIncFrame = p->InputIncFrame - 1;
        if (!(p->InputAbs <= 1.0f)) {
            p->InputAbs = 1.0f;
        }
        break;
    case 1:
        if (p->InputConstFrame <= 0) {
            p->MakeInputStep = 2;
            break;
        }
        p->InputAbs = 1.0f;
        p->InputConstFrame = p->InputConstFrame - 1;
        break;
    case 2:
        if (p->InputDecFrame <= 0) {
            p->MakeInputStep = 3;
            break;
        }
        p->InputAbs = p->InputAbs - (1.0f / (1500.0f * *(float *)((char *)D_0047A400[0] + 0xD68)));
        p->InputDecFrame = p->InputDecFrame - 1;
        if (p->InputAbs < 0.0f) {
            p->InputAbs = 0.0f;
        }
        break;
    case 3:
        p->InputAbs = 0.0f;
        ret = 1;
        break;
    }
    p->Input = p->InputAbs * p->Sign;
    return ret;
}
