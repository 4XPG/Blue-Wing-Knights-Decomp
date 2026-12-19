typedef struct VObj VObj; typedef s32 (*GetCb)(VObj *, s32, s32, s32 *); typedef s32 (*SetCb)(VObj *, s32, s32 *); typedef struct { s32 pad0[6]; GetCb get; s32 pad1; SetCb set; s32 pad2; } VTab; struct VObj { VTab *vt; };
extern s32 MEM_Copy(void *, void *, s32);
s32 sfmps_ExecCopySj(VObj *p, s32 dst, s32 size) { s32 tmp[2]; p->vt->get(p,0,size,tmp); MEM_Copy((void *)tmp[0],(void *)dst,tmp[1]); p->vt->set(p,1,tmp); return tmp[1]; }
extern void SFBUF_SetTermFlg(s32,s32,s32); extern void SFMPVP_Flush(s32,s32);
void sfmps_SetTermDst(s32 obj, s32 a, s32 b) { s32 *p=(s32 *)(obj+0x1AE4); SFBUF_SetTermFlg(obj,p[6],a); SFBUF_SetTermFlg(obj,p[5],a); SFBUF_SetTermFlg(obj,p[7],a); return SFMPVP_Flush(obj,b); }
extern s32 SFBUF_GetTermFlg(s32,s32);
s32 sfmps_GetTermDst(s32 obj) { s32 *p=(s32 *)(obj+0x1AE4); s32 x,y; x=SFBUF_GetTermFlg(obj,p[6]); y=SFBUF_GetTermFlg(obj,p[5]); x &= y; return x & SFBUF_GetTermFlg(obj,p[7]); }
extern s32 SFCON_IsEndcodeSkip(void); extern s32 SFCON_IsSystemEndcodeSkip(s32);
s32 sfmps_IsEffectiveEndcode(s32 obj,s32 code) { if(code != 0x80000) return 0; if(SFCON_IsEndcodeSkip()) return 0; if(SFCON_IsSystemEndcodeSkip(obj)) return 0; return 1; }
