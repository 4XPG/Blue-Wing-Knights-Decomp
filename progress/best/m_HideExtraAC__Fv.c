typedef struct HideInfo { unsigned char pad[8]; int name; } HideInfo;
typedef struct HidePlane { signed char active; signed char hide; unsigned char pad1[0x1ab]; unsigned char character; unsigned char pad2[0x12a]; HideInfo *info; } HidePlane;
typedef struct HideGame { unsigned char pad[1]; signed char mission; } HideGame;
extern int D_004419D0,D_00441A00,D_00441A20,D_00441A40,D_00441A70,D_00441A90;
extern HideGame * volatile D_0047A410;
extern char D_00489080[],D_004890D0[],D_00489130[],D_00489210[],D_00489300[],D_00489330[],D_00489380[],D_004893D0[],D_00489400[],D_00489420[];
extern "C" { void m_dzDebugOutputNoUse__FPCce(const char*,...); long long nGameMainGetMissionInitKind__Fv(void); HidePlane *m_GetAircraftWPtr__Fi(int); void F_SetCharacterExist__Fii(unsigned char,int); int *GetMissionControlPtr__Fv(void); }
#define HIDE_LIST(list,msg) do { int *p=&(list); if(*p!=-1) { do { HidePlane *ac=m_GetAircraftWPtr__Fi(p[0]); if(!ac->active) { m_dzDebugOutputNoUse__FPCce(D_00489080,D_0047A410->mission); for(;;){} } m_dzDebugOutputNoUse__FPCce(msg,ac->info->name); ac->hide=0; F_SetCharacterExist__Fii(ac->character,0); int *mc=GetMissionControlPtr__Fv(); int index=p[1]; p+=2; mc[0x48+index]=(int)ac; } while(*p!=-1); } } while(0)
extern "C" void m_HideExtraAC__Fv(void) {
 m_dzDebugOutputNoUse__FPCce(D_00489300,D_0047A410->mission); m_dzDebugOutputNoUse__FPCce(D_00489210);
 if ((signed char)nGameMainGetMissionInitKind__Fv()!=0) { m_dzDebugOutputNoUse__FPCce(D_00489380,D_0047A410->mission); m_dzDebugOutputNoUse__FPCce(D_004893D0,D_0047A410->mission); m_dzDebugOutputNoUse__FPCce(D_00489400,D_0047A410->mission); for(;;){} }
 m_dzDebugOutputNoUse__FPCce(D_00489330,D_0047A410->mission);
 signed char mission=D_0047A410->mission;
 if(mission==34) { HIDE_LIST(D_00441A70,D_004890D0); return; }
 if(mission==19) { HIDE_LIST(D_00441A90,D_004890D0); return; }
 if(mission==16) { HIDE_LIST(D_00441A40,D_004890D0); return; }
 if(mission==12) { HIDE_LIST(D_00441A00,D_004890D0); HIDE_LIST(D_00441A20,D_00489130); return; }
 if(mission==10) { HIDE_LIST(D_004419D0,D_004890D0); return; }
 m_dzDebugOutputNoUse__FPCce(D_00489420);
}
