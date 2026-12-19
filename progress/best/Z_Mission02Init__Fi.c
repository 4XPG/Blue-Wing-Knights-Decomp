extern "C" {
void z_M02_POMP_Shadow_Draw__Fv(void);
void Z_Mission02Draw__FSc(long long flag) { if ((signed char)flag == 0) z_M02_POMP_Shadow_Draw__Fv(); }
void Zef_EmitterIUseThis__Fii(int, int);
void Z_Mission02Regist__Fv(void) { Zef_EmitterIUseThis__Fii(0x100, 1); }
void Zef_AircraftSplashInit__Fv(void); void *GetPlayerACWPtr__Fv(void); void Zef_AircraftSplashSet__FPC11_AIRCRAFT_W19Enum_AC_SPLASH_KINDUi(void *, int, int); int nGameMainGetMissionInitKind__Fv(void); int Check_TakeSanMapView_Enable__Fv(void); void z_M02GetGiuseppeWork__Fv(void); void z_M02B1BSet__Fv(void); void z_VibrationInit__Fv(void); void z_MissionSet__FScP23WORLD_OBJECT_LABEL_DATA(signed char, void *); void z_M02MsgInit__Fv(void);
extern int D_00457AB0; struct M02Work { int pad[3]; int count; }; extern struct M02Work *D_004B2904;
void Z_Mission02Init__Fi(int flag) { if (flag == 1) return; if (flag != 0) return; Zef_AircraftSplashInit__Fv(); Zef_AircraftSplashSet__FPC11_AIRCRAFT_W19Enum_AC_SPLASH_KINDUi(GetPlayerACWPtr__Fv(),1,0); if ((signed char)nGameMainGetMissionInitKind__Fv() == 5) return; if (!Check_TakeSanMapView_Enable__Fv()) { z_M02GetGiuseppeWork__Fv(); z_M02B1BSet__Fv(); } z_VibrationInit__Fv(); z_MissionSet__FScP23WORLD_OBJECT_LABEL_DATA(1,&D_00457AB0); z_M02MsgInit__Fv(); D_004B2904->count++; }
struct M02Obj { unsigned char p[0x174]; float angle; unsigned char q[0x1C4-0x178]; void *weapon; };
void z_M02_KousyaWeponBaseSpecial__FP17world_object_info(struct M02Obj *pInfo) { struct W { unsigned char p[0x250]; float delta; unsigned char q[0x260-0x254]; int active; }; struct W *w=(struct W*)pInfo->weapon; pInfo->angle-=w->delta; if (w->active) {} else *(int*)((char*)pInfo+0x260)=0; if (pInfo->angle<0.0f) pInfo->angle+=6.2831855f; }
}
