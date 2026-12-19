s32 kCopy(s32 *dst, s32 *src, u32 size) { u32 n=size>>2; volatile u32 i=0; if(n!=0){ do { s32 v=*src; i=i+1; src++; *dst=v; dst++; } while(i<n); } return 0; }

extern s32 D_00415EA0[32];
extern char _kDebugException[];
extern s32 SetVTLBRefillHandler(s32, void *, s32);
extern s32 SetVCommonHandler(s32, void *, s32);
s32 SetDebugHandler(s32 arg0, s32 arg1) { s32 old; u32 t=(u32)(arg0-1); if(t < 13) { s32 *p=D_00415EA0+arg0; old=*p; *p=arg1; if(t<3) SetVTLBRefillHandler(arg0,_kDebugException,arg0); else SetVCommonHandler(arg0,_kDebugException,arg0); return old; } return -1; }

extern s32 D_00415E98[4];
extern char _kTLBException[];
extern s32 SetVTLBRefillHandler(s32, void *);
s32 SetTLBHandler(s32 arg0) { D_00415E98[0]=arg0; SetVTLBRefillHandler(1,_kTLBException); SetVTLBRefillHandler(2,_kTLBException); SetVTLBRefillHandler(3,_kTLBException); return arg0; }

extern s32 sceSifGetReg(s32);
extern s32 sceResetttyinit(void);
s32 sceSifSyncIop(void) { s32 v=sceSifGetReg(4); v &= 0x40000; if(v){ sceResetttyinit(); v=1; } else v=0; return v; }
