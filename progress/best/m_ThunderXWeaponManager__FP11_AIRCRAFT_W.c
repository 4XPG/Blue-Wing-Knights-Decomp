extern "C" {
extern void m_ACAileronControlDefault__FP11_AIRCRAFT_W(void*);
extern void m_ACRuderControlDefault__FP11_AIRCRAFT_W(void*);
void m_Trigon_PartsControl__FP11_AIRCRAFT_W(void *p) { m_ACAileronControlDefault__FP11_AIRCRAFT_W(p); m_ACRuderControlDefault__FP11_AIRCRAFT_W(p); *(float*)((char*)p+0x7f8)=-0.34906587f**(float*)((char*)p+0x150); *(float*)((char*)p+0x7fc)=-0.34906587f**(float*)((char*)p+0x150); }
extern void *GetFcsWPtr__Fv(void); extern int m_WeaponApperManager__FP11_AIRCRAFT_W(void*);
int m_ThunderXWeaponManager__FP11_AIRCRAFT_W(void *p) { int r=0; GetFcsWPtr__Fv(); if(*(signed char*)((char*)p+0x253)>0)return 0; if(*(signed char*)((char*)GetFcsWPtr__Fv()+0x5111)&&(*(unsigned short*)(*(char**)((char*)p+0x130)+8)&2))r=m_WeaponApperManager__FP11_AIRCRAFT_W(p); return r; }
extern unsigned char D_1C1FED0[]; extern void *memset(void*, int, unsigned long);
void m_ThunderX_OptionWorkClear__Fv(void) { memset(D_1C1FED0,0,0x200); }
extern void m_MiG23ML_PartsControl__FP11_AIRCRAFT_W(void*);
void m_MiG27_PartsControl__FP11_AIRCRAFT_W(void *p) { m_MiG23ML_PartsControl__FP11_AIRCRAFT_W(p); if(*(short*)((char*)p+0x6be)<4){float x=*(float*)((char*)p+0x154);if(x<=0.0f){*(float*)((char*)p+0x880)=0.0f;*(float*)((char*)p+0x884)=-0.34906587f*x;}else{*(float*)((char*)p+0x880)=0.34906587f*x;*(float*)((char*)p+0x884)=0.0f;}}else{*(int*)((char*)p+0x880)=0;*(int*)((char*)p+0x884)=0;}}
}
