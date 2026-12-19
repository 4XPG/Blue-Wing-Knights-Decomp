/* identical to M2VERR_InitErrInf (matched), with its names changed by decompdecomp */
typedef struct { s32 f0, f4, f8, fc, f10; } ErrInf;
void MPVERR_InitErrInf(volatile ErrInf *p) { p->f10=0; p->f0=0; p->f4=0; p->f8=0; p->fc=0; }

extern ErrInf D_0041A250;
extern void m2verr_SetCodeSub(ErrInf *, s32);
s32 M2VERR_SetCode(ErrInf *p, s32 code) { if (p) m2verr_SetCodeSub((ErrInf *)((char *)p + 4), code); else m2verr_SetCodeSub(&D_0041A250, code); return code; }

void m2verr_SetCodeSub(ErrInf *p, s32 code) { p->f8=code; if (code != 0 && p->f0) ((void (*)(s32))p->f0)(p->f4); }

extern s32 M2VLIB_CheckHn(s32);
extern s32 MPV_GoNextDelimSj(void *);
extern s32 MPV_MoveChunk(void *, s32, s32);
s32 m2v_SkipFrm(ErrInf *err, void *stream) { s32 code; if (M2VLIB_CheckHn((s32)err)) return M2VERR_SetCode(0, 0xFF03020A); code=0xFF030305; for (;;) { s32 t=MPV_GoNextDelimSj(stream); if (!t) break; if (t & 0xCC) { code=0; break; } if (MPV_MoveChunk(stream,1,4)!=4) break; } return M2VERR_SetCode(err,code); }
