#undef memset
#undef MWSFLIB_GetLibWorkPtr
#undef MWSFSVR_SetMwsfdSvrFlg
extern void *memset(void *, s32, s32);
extern void *MWSFLIB_GetLibWorkPtr(void);
extern void MWSFSVR_SetMwsfdSvrFlg(s32);
typedef struct { f32 f; s32 w4; s32 w8; s32 wC; } MWSF_COND;
void mwsflib_InitLibWork(MWSF_COND *arg0) { char *w = (char *)MWSFLIB_GetLibWorkPtr(); s32 t4; s32 tC; s32 t8; f32 tf; memset(w, 0, 0x10E8); MWSFSVR_SetMwsfdSvrFlg(0); *(s32 *)(w + 0x58) = 0; { MWSF_COND *p = (MWSF_COND *)(w + 4); if (arg0) { t4 = arg0->w4; tC = arg0->wC; p->w4 = t4; tf = arg0->f; t8 = arg0->w8; p->wC = tC; p->f = tf; p->w8 = t8; } else { p->w4 = 1; p->w8 = 1; p->f = 59.94f; p->wC = 0; } } *(s32 *)(w + 0x38) = 0; *(s32 *)(w + 0x3C) = 1; }
