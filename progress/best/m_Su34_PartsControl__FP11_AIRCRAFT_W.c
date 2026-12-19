extern void m_ACAileronControlDefault(struct _AIRCRAFT_W *);
extern void m_ACElevatorControlDefault(struct _AIRCRAFT_W *);
extern void m_ACCanordControlDefault(struct _AIRCRAFT_W *);
void m_Su34_PartsControl(struct _AIRCRAFT_W *p) {
 m_ACAileronControlDefault(p); m_ACElevatorControlDefault(p); m_ACCanordControlDefault(p);
 volatile float *x=(volatile float*)((char*)p+0x158);
 volatile float *y=(volatile float*)((char*)p+0x164);
 volatile float k=0.69813174f, pi=0.7853982f, one=1.0f;
 float a=*x, b=*y;
 float t=k*a;
 float d=one-b;
 float u=t*d;
 float v=(-pi)*b;
 *(volatile float*)((char*)p+0x7e0)=v-u;
 a=*x; b=*y;
 t=k*a; d=one-b; u=t*d; v=pi*b;
 *(volatile float*)((char*)p+0x7e4)=v-u;
}
