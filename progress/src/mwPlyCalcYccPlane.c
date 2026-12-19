extern void SFD_CalcYccPlane(s32,s32,s32,void*);
extern void mwl_convYccPlaneFromSFD(void*,s32);
void mwPlyCalcYccPlane(s32 a0,s32 a1,s32 a2,s32 a3){ s32 buf[4]; SFD_CalcYccPlane(a0,a1,a2,buf); mwl_convYccPlaneFromSFD(buf,a3); }
