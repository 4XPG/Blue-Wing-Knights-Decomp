typedef struct { s32 f0,f4,f8; } ErrInf;
void m2verr_SetCodeSub(ErrInf *p, s32 code) { s32 x=code; p->f8=x; if (x != 0 && p->f0 != 0) ((void (*)(s32))p->f0)(p->f4); }
extern s32 M2VLIB_CheckHn(void);
extern s32 M2VERR_SetCode(s32,s32);
void m2v_GetBitRate(s32 *base, s32 *out) { s32 *p=(s32 *)((char *)base+0x128); if (M2VLIB_CheckHn()) { M2VERR_SetCode(0,0xFF03020D); return; } *out=p[0x2F8/4]; }
void m2v_GetVbvBufSiz(s32 *base,s32 *a,s32 *b,s32 *c) { s32 *p=(s32 *)((char *)base+0x128); if (M2VLIB_CheckHn()) { M2VERR_SetCode(0,0xFF03020F); return; } *a=p[0x2FC/4]<<11; *b=p[0xE4/4]; *c=-1; }
void m2v_GetLinkFlg(s32 *base,s32 *a,s32 *b) { s32 *p=(s32 *)((char *)base+0x128); if (M2VLIB_CheckHn()) { M2VERR_SetCode(0,0xFF03020E); return; } *a=p[0xD0/4]; *b=p[0xD4/4]; }
