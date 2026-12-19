signed char m_GetSpecAirToAir(int);
signed char m_GetSpecAirToGround(int);
signed char m_GetSpecSpeed(int);
signed char m_GetSpecThrust(int);
signed char m_GetSpecDefense(int);
signed char m_GetSpecMobility(int);
short m_GetSpecMaxLife(int);
struct _M_ACSPEC *m_ACSpecGet(int);
void m_GetACShopData(unsigned char AircraftId, struct _M_AC_SHOPDATA *DataPtr)
{
 DataPtr->AirToAir = m_GetSpecAirToAir(AircraftId);
 DataPtr->AirToGround = m_GetSpecAirToGround(AircraftId);
 DataPtr->Speed = m_GetSpecSpeed(AircraftId);
 DataPtr->Thrust = m_GetSpecThrust(AircraftId);
 DataPtr->Defense = m_GetSpecDefense(AircraftId);
 DataPtr->Mobility = m_GetSpecMobility(AircraftId);
 DataPtr->LifeMax = m_GetSpecMaxLife(AircraftId);
}
short m_GetSpecMaxLife(int arg)
{
 int Min;
 int Max;
 struct _M_ACSPEC *ACSpecPtr;
 int i;
 Min = 0x1869F;
 Max = 0;
 i = 0;
 do {
  ACSpecPtr = m_ACSpecGet(i);
  if (!(ACSpecPtr->SpecFlag & 0x100000) && !(ACSpecPtr->SpecFlag & 0x4000)) {
   if (ACSpecPtr->Life < Min) {
    Min = ACSpecPtr->Life;
   }
   if (Max < ACSpecPtr->Life) {
    Max = ACSpecPtr->Life;
   }
  }
  i += 1;
 } while (i < 0x83);
 return Max;
}
