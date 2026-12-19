class m_VoiceControlProbe { public: int dummy; };
extern "C" int F_SetAwacsMSG__F6F_CMSGiii(int msg, int pilot, int anotherPilot, int objectClass);
inline int m_SanitizePilot(int x)
{
    if (x == -1) {
        return -1;
    }
    if (x == 0) {
        return x;
    }
    if (x > 0 && x < 0x1C) {
        return x;
    }
    if ((unsigned int)(x - 0x1E) < 2U) {
        return 0;
    }
    return 0;
}
int m_VoiceControl(int Message, int Pilot, int AnotherPilot, int objectClass)
{
    Pilot = m_SanitizePilot(Pilot);
    AnotherPilot = m_SanitizePilot(AnotherPilot);
    return F_SetAwacsMSG__F6F_CMSGiii(Message, Pilot, AnotherPilot, objectClass);
}
