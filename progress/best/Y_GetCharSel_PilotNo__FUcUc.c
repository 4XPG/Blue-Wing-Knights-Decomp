typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned long long u64;
u8 Y_GetCharSel_NamePos(u8 char_name_no) { u8 tmp=0; switch(char_name_no) { case 27:tmp=8;break; case 9:tmp=7;break; case 7:tmp=6;break; case 6:tmp=5;break; case 5:tmp=4;break; case 4:tmp=3;break; case 3:tmp=2;break; case 2:tmp=1;break; } return tmp; }
extern u8 *D_00471A70[]; extern u8 *D_00471AC0[]; extern void dsc_StringsDisp(const u8 *,float,float,float,u8);
void Y_AdventurePilotDisp(u8 pilot_no,float x,float y,float rate,u8 type) { if (*(u8 *)(*(u32 *)0x0047A450 + 0xd2)) dsc_StringsDisp(D_00471AC0[pilot_no],x,y,rate,type); else dsc_StringsDisp(D_00471A70[pilot_no],x,y,rate,type); }
extern u8 D_00471B40[];
typedef unsigned long long V128 __attribute__((vector_size(16)));
u8 Y_GetCharSel_PilotNo(u8 mission_no,u8 no) { V128 Y_PlayerList[45]; V128 *dst=Y_PlayerList; V128 *src=(V128 *)D_00471B40; int i; for(i=0;i<45;i++) *dst++=*src++; return ((u8 *)Y_PlayerList)[mission_no*8+no]; }
extern u8 D_00471E10[];
u8 Y_GetTroops(u8 pilot_no) { u8 Y_PlayerTroops[9]; u8 *dst=Y_PlayerTroops; *(u64 *)dst=*(volatile u64 *)D_00471E10; dst[8]=*(volatile u8 *)(D_00471E10+8); return dst[pilot_no]; }
