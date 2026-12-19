int m_APFake_ChangeInput(struct _M_AP_CHANGE_ANGLE *p);
int m_APFake_MakeRudderInput(struct _M_AUTO_PILOT *APPtr)
{
 return m_APFake_ChangeInput((struct _M_AP_CHANGE_ANGLE *)((char *)APPtr + 0xC4));
}
int m_APFake_MakeElevatorInput(struct _M_AUTO_PILOT *APPtr)
{
 return m_APFake_ChangeInput((struct _M_AP_CHANGE_ANGLE *)((char *)APPtr + 0x94));
}
int m_APFake_MakeAileronInput(struct _M_AUTO_PILOT *APPtr)
{
 return m_APFake_ChangeInput((struct _M_AP_CHANGE_ANGLE *)((char *)APPtr + 0x64));
}
int m_APFake_MakeElevatorRudderInput(struct _M_AUTO_PILOT *APPtr)
{
 struct _M_AP_CHANGE_ANGLE *ChangeAnglePtr;
 ChangeAnglePtr = (struct _M_AP_CHANGE_ANGLE *)((char *)APPtr + 0x94);
 m_APFake_ChangeInput(ChangeAnglePtr);
 *(float *)((char *)APPtr + 0xF0) = *(float *)((char *)ChangeAnglePtr + 0x28) * *(float *)((char *)APPtr + 0xDC);
 return 0;
}
