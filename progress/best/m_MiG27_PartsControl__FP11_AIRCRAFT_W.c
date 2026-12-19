extern "C" {
extern void m_ACAileronControlDefault__FP11_AIRCRAFT_W(void*); extern void m_ACRuderControlDefault__FP11_AIRCRAFT_W(void*);
void m_Trigon_PartsControl__FP11_AIRCRAFT_W(void*p){m_ACAileronControlDefault__FP11_AIRCRAFT_W(p);m_ACRuderControlDefault__FP11_AIRCRAFT_W(p);*(volatile float*)((char*)p+0x7f8)=(-0.34906587f)**(volatile float*)((char*)p+0x150);*(volatile float*)((char*)p+0x7fc)=(-0.34906587f)**(volatile float*)((char*)p+0x150);}
extern void *GetFcsWPtr__Fv(void); extern int m_WeaponApperManager__FP11_AIRCRAFT_W(void*);
int m_ThunderXWeaponManager__FP11_AIRCRAFT_W(void*p){int n=0; GetFcsWPtr__Fv(); if(*(signed char*)((char*)p+0x253)>0) goto done; if(!*(signed char*)((char*)GetFcsWPtr__Fv()+0x5111)) goto done; if(!(*(unsigned short*)(*(char**)((char*)p+0x130)+8)&2)) goto done; n=m_WeaponApperManager__FP11_AIRCRAFT_W(p); done: return n;}
extern unsigned char D_1C1FED0[];
void m_ThunderX_OptionWorkClear__Fv(void){__builtin_memset(D_1C1FED0,0,0x200);}
extern void m_MiG23ML_PartsControl__FP11_AIRCRAFT_W(void*);
void m_MiG27_PartsControl__FP11_AIRCRAFT_W(void*p){m_MiG23ML_PartsControl__FP11_AIRCRAFT_W(p); if(*(short*)((char*)p+0x6be)>=4){*(int*)((char*)p+0x880)=0;*(int*)((char*)p+0x884)=0;return;} float a=*(float*)((char*)p+0x154); if(a<=0.0f){*(float*)((char*)p+0x880)=0.0f;*(float*)((char*)p+0x884)=(-0.34906587f)*a;}else{*(float*)((char*)p+0x880)=0.34906587f*a;*(float*)((char*)p+0x884)=0.0f;}}
}
