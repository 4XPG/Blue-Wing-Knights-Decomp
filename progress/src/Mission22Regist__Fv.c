/* identical to Mission19Regist__Fv (matched), with its names changed by decompdecomp */
struct world_object_info;
struct PlayerACW { char pad[0x94]; float value; };
extern "C" {
extern struct PlayerACW *GetPlayerACWPtr__Fv(void);
extern void t_RegistPath__Fv(void); extern void t_EnemyRegistEngine__Fv(void); extern void Zef_EmitterIUseThis__Fii(int,int);
extern void Mission19AddMain__Fv(void); extern void M19CheckElevatorTargetChange__Fv(void); extern signed char nGameMainGetMissionInitKind__Fv(void); extern void M19MainMessage__Fv(void); extern void M19CheckMissionEnd__Fv(void); extern void M19ProcACControl__Fv(void); extern void Zef_EmitterAction__Fv(void); extern void Z_NetBiribiriMain__Fv(void);
extern void Z_NetBiribiriInit__Fv(void); extern void Z_NetBiribiriPlayerEntry__Fff(float,float); extern void nWorldObjectRegistLabelData__FP23WORLD_OBJECT_LABEL_DATA(void *); extern void M19InitMessage__Fv(int); extern void m_HideExtraAC__Fv(void); extern void Mission19AddInit__Fi(int);
extern signed char D_004B4464, D_004B446C, D_004B4474; extern void *D_004B2904; extern char D_0046F350;
int M19CheckShootableTowerLanding__FP17world_object_info(struct world_object_info *pInfo) { return *((float *)((char *)pInfo+0x154)) < GetPlayerACWPtr__Fv()->value; }
void Mission22Regist__Fv(void) { t_RegistPath__Fv(); t_EnemyRegistEngine__Fv(); Zef_EmitterIUseThis__Fii(0x100,1); }
void Mission19Main__Fv(void) { Mission19AddMain__Fv(); M19CheckElevatorTargetChange__Fv(); if (!D_004B4464 && nGameMainGetMissionInitKind__Fv()!=5) M19MainMessage__Fv(); M19CheckMissionEnd__Fv(); M19ProcACControl__Fv(); Zef_EmitterAction__Fv(); Z_NetBiribiriMain__Fv(); }
void Mission19Init__Fi(int flag) { if(flag==0){Z_NetBiribiriInit__Fv();Z_NetBiribiriPlayerEntry__Fff(3000.0f,500.0f);nWorldObjectRegistLabelData__FP23WORLD_OBJECT_LABEL_DATA(&D_0046F350);} if(flag==1){D_004B446C=0;((int*)D_004B2904)[3]+=100;((char*)D_004B2904)[2]=1;M19InitMessage__Fv(1);D_004B4464=0;D_004B4474=0;if(nGameMainGetMissionInitKind__Fv()!=5)m_HideExtraAC__Fv();GetPlayerACWPtr__Fv();}Mission19AddInit__Fi(flag);}
}
