struct _M_AP_FAKE {
    unsigned char unk0;
    unsigned char pad1;
    signed char unk2;
    unsigned char pad3;
    float unk4;
    float unk8;
};

extern "C" float fabsf(float);
extern "C" int m_APFake_SetPitch__FP13_M_AUTO_PILOT(struct _M_AUTO_PILOT *);
extern "C" int m_APFake_SetRoll__FP13_M_AUTO_PILOT(struct _M_AUTO_PILOT *);

extern "C" void m_APFake_KeepPitch__FP13_M_AUTO_PILOT(struct _M_AUTO_PILOT *APPtr)
{
    struct _M_AP_FAKE *p = (struct _M_AP_FAKE *)((char *)APPtr + 0x94);

    switch (p->unk2) {
    case 0:
        break;
    case 1:
        if (!(fabsf(p->unk4 - p->unk8) <= 0.008726646f)) {
            p->unk0 = 1;
            p->unk2 = 2;
        }
        break;
    case 2:
        if (m_APFake_SetPitch__FP13_M_AUTO_PILOT(APPtr) != 0)
            p->unk2 = 1;
        break;
    }
}

extern "C" void m_APFake_KeepRoll__FP13_M_AUTO_PILOT(struct _M_AUTO_PILOT *APPtr)
{
    struct _M_AP_FAKE *p = (struct _M_AP_FAKE *)((char *)APPtr + 0x64);

    switch (p->unk2) {
    case 0:
        break;
    case 1:
        if (!(fabsf(p->unk4 - p->unk8) <= 0.008726646f)) {
            p->unk0 = 1;
            p->unk2 = 2;
        }
        break;
    case 2:
        if (m_APFake_SetRoll__FP13_M_AUTO_PILOT(APPtr) != 0)
            p->unk2 = 1;
        break;
    }
}
