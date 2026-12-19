typedef signed int s32;
extern s32 M2VERR_InitErrInf(void *);
extern unsigned char D_0041A250[];
s32 M2VERR_Init(void) { return M2VERR_InitErrInf(D_0041A250); }
s32 M2VERR_InitErrInf(void *p) { ((s32*)p)[4]=0; ((s32*)p)[0]=0; ((s32*)p)[1]=0; ((s32*)p)[2]=0; ((s32*)p)[3]=0; return 0; }
extern s32 M2VLIB_CheckHn(void);
extern s32 M2VERR_SetCode(s32,s32);
s32 m2v_SetErrFunc(void *arg0, s32 arg1, s32 arg2) { if (M2VLIB_CheckHn()) return M2VERR_SetCode(0, (s32)0xFF030203); *(s32*)((char*)arg0+4)=arg2; *(s32*)arg0=arg1; return 0; }
s32 m2v_GetErrInf(void *arg0, void *arg1) { if (M2VLIB_CheckHn()) return M2VERR_SetCode(0, (s32)0xFF030204); s32 v=*(s32*)((char*)arg0+20); __builtin_memcpy(arg1,(char*)arg0+4,16); *(s32*)((char*)arg1+16)=v; return 0; }
