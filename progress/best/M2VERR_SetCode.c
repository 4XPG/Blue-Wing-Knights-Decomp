typedef struct { s32 f0, f4, f8, fc, f10; } ErrInf;
extern ErrInf D_0041A250;
extern void m2verr_SetCodeSub(ErrInf *, s32);
s32 M2VERR_SetCode(ErrInf *p, s32 code) { if (p) { m2verr_SetCodeSub((ErrInf *)((char *)p+4),code); return code; } m2verr_SetCodeSub(&D_0041A250,code); return code; }
void m2verr_SetCodeSub(ErrInf *p, s32 code) { s32 tmp=code; p->f8=tmp; if (tmp == 0) return; if (p->f0 != 0) ((void (*)(s32))p->f0)(p->f4); }
