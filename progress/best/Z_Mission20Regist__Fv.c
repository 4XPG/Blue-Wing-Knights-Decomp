extern "C" {
void z_M20TheNetFunc__F11_Z_M20_Funk(int);
void z_M20ElevatorReductionDraw__Fv(void);
void z_M20SerchLightFunc__F11_Z_M20_Funk(int);
void z_DrawWObjOpNo__Fii(int,int);
void z_PlayerPositionDraw__Fv(void);
void Zef_EmitterDebugDraw__Fv(void);
void Zef_EmitterIUseThis__Fii(int,int);
void *dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(void *, unsigned int);
void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(void *, void *);
int z_M20TheNetHPGet__Fv(void);
void z_M20MsgFailed__Fv(void); void z_M20MsgSuccess__Fv(void); void z_M20TheNetHPSet__Fi(int);
void Zef_EmitterAction__Fv(void); void Z_NetBiribiriMain__Fv(void); void z_M20TheNet__Fv(void); void z_M20MsgMain__Fv(void);
}
extern int D_004B32D8; extern int D_004B35E4; extern int D_004B2904; extern int D_004B35EC;
void Z_Mission20Regist(void) { z_M20TheNetFunc__F11_Z_M20_Funk(0); z_M20SerchLightFunc__F11_Z_M20_Funk(0); Zef_EmitterIUseThis__Fii(0x100,1); D_004B35E4=(int)dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi((void *)D_004B32D8,0x3c0); }
void Z_Mission20Draw(signed char flag) { switch(flag){case 1: z_M20TheNetFunc__F11_Z_M20_Funk(4); z_M20ElevatorReductionDraw__Fv(); z_M20SerchLightFunc__F11_Z_M20_Funk(4); break; case 2:z_DrawWObjOpNo__Fii(-1,1);z_PlayerPositionDraw__Fv();Zef_EmitterDebugDraw__Fv();break;} }
void Z_Mission20Main(void) { if (*(signed char *)D_004B2904 != 1) { if(z_M20TheNetHPGet__Fv() <= 0) z_M20MsgFailed__Fv(); else if(D_004B35EC <= 0) { z_M20TheNetHPSet__Fi(-1); z_M20MsgSuccess__Fv(); } } Zef_EmitterAction__Fv(); Z_NetBiribiriMain__Fv(); z_M20TheNet__Fv(); z_M20SerchLightFunc__F11_Z_M20_Funk(3); z_M20MsgMain__Fv(); }
