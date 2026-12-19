extern "C" {
extern void m_MiG23ML_PartsControl__FP11_AIRCRAFT_W(void*);
extern void m_ACElevatorControlDefault__FP11_AIRCRAFT_W(void*);
extern void m_FA35VTOLControl__FP11_AIRCRAFT_W(void*);
extern void m_ACAileronControlDefault__FP11_AIRCRAFT_W(void*);
extern void m_ACRuderControlDefault__FP11_AIRCRAFT_W(void*);
extern void m_ACCanordControlDefault__FP11_AIRCRAFT_W(void*);
extern void m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(void*);
extern void m_X31VNozzleControl__FP11_AIRCRAFT_W(void*);
void m_MiG27_PartsControl__FP11_AIRCRAFT_W(void *p) {
 m_MiG23ML_PartsControl__FP11_AIRCRAFT_W(p);
 if (*(short*)((char*)p+0x6be) < 4) {
  float a=*(float*)((char*)p+0x154);
  if (a <= 0.0f) { *(float*)((char*)p+0x880)=0.0f; *(float*)((char*)p+0x884)=(-0.34906587f)*a; }
  else { *(float*)((char*)p+0x880)=0.34906587f*a; *(float*)((char*)p+0x884)=0.0f; }
 } else { *(int*)((char*)p+0x880)=0; *(int*)((char*)p+0x884)=0; }
}
void m_FA35B_PartsControl__FP11_AIRCRAFT_W(void *p) {
 m_ACElevatorControlDefault__FP11_AIRCRAFT_W(p);
 float a=*(float*)((char*)p+0x154);
 float b=0.34906587f*a;
 *(float*)((char*)p+0x7f8)=b;
 *(float*)((char*)p+0x7fc)=-b;
 b=(-0.69813174f)*(*(float*)((char*)p+0x158));
 *(float*)((char*)p+0x7e4)=b;
 *(float*)((char*)p+0x7e8)=b;
 m_FA35VTOLControl__FP11_AIRCRAFT_W(p);
}
void m_X31VNozzleControl__FP11_AIRCRAFT_W(void *p) {
 float a=*(float*)((char*)p+0x150);
 float b=*(float*)((char*)p+0x164);
 float x=0.296706f*b;
 float left=0.8f*x;
 float pitch=0.296706f*a;
 float z=0.6108653f*a;
 float up,right;
 if (a <= 0.0f) { up=0.0f-z; left=left+pitch; right=left; }
 else { up=0.0f-pitch; left=left+z; right=left; }
 *(float*)((char*)p+0x838)=left;
 *(float*)((char*)p+0x83c)=up;
 *(float*)((char*)p+0x840)=right;
}
void m_X31_PartsControl__FP11_AIRCRAFT_W(void *p) {
 m_ACAileronControlDefault__FP11_AIRCRAFT_W(p);
 m_ACRuderControlDefault__FP11_AIRCRAFT_W(p);
 m_ACCanordControlDefault__FP11_AIRCRAFT_W(p);
 m_ACAirbrakeControlDefault__FP11_AIRCRAFT_W(p);
 float a=*(float*)((char*)p+0x150);
 float x=(-0.34906587f)*a;
 *(float*)((char*)p+0x7f8)=x;
 x=(-0.34906587f)*(*(float*)((char*)p+0x150));
 *(float*)((char*)p+0x7fc)=x;
 x=(-0.34906587f)*(*(float*)((char*)p+0x150));
 *(float*)((char*)p+0x7f8)=x;
 x=(-0.34906587f)*(*(float*)((char*)p+0x150));
 *(float*)((char*)p+0x7fc)=x;
 m_X31VNozzleControl__FP11_AIRCRAFT_W(p);
}
}
