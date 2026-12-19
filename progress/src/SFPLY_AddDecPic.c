extern s32 SFSET_GetCond(s32, s32);
typedef void (*SFPLY_Cb)(void *, s32, void *);
void SFPLY_AddDecPic(void *arg0, s32 arg1, s32 arg2) { s32 *p=(s32*)((char*)arg0+0x94C); *p+=arg1; s32 cb=SFSET_GetCond((s32)arg0,0x24); if(cb)((SFPLY_Cb)cb)(arg0,arg2,p); }

extern void UTY_MemsetDword(void *, s32, s32);
extern void sfsee_InitHeadInf(void *);
void sfsee_InitSeekInf(void *arg0) {
 UTY_MemsetDword(arg0,0,0x371); sfsee_InitHeadInf(arg0);
 *(s32*)((char*)arg0+0xD94)=0;
 s32 m=-1, n=-8, one=1;
 *(s32*)((char*)arg0+0xDC0)=m;
 *(s32*)((char*)arg0+0xDB4)=n;
 *(s32*)((char*)arg0+0xDB8)=one;
 *(s32*)((char*)arg0+0xD98)=0;
 *(s32*)((char*)arg0+0xD9C)=n;
 *(s32*)((char*)arg0+0xDA0)=one;
 *(s32*)((char*)arg0+0xDA4)=m;
 *(s32*)((char*)arg0+0xDA8)=m;
 *(s32*)((char*)arg0+0xDAC)=0;
 *(s32*)((char*)arg0+0xDB0)=0;
 *(s32*)((char*)arg0+0xDBC)=0;
}

extern void SFHDS_InitFhd(void *);
extern void SFTIM_InitTtu(void *, s32);
void sfsee_InitHeadInf(void *arg0) {
 s32 *base=(s32*)arg0;
 base[0]=0; base[1]=0; base[2]=0;
 SFHDS_InitFhd((char*)arg0+0xC);
 volatile s32 *a=(volatile s32*)((char*)arg0+0x8A0);
 volatile s32 *c=(volatile s32*)((char*)arg0+0xCFC);
 volatile s32 *b=(volatile s32*)((char*)arg0+0xAC4);
 a[0]=0; a[8]=0;
 SFTIM_InitTtu((char*)arg0+0xAD0,0x7FFFFFFF);
 a[1]=0; a[2]=0; a[3]=0; a[4]=0; a[5]=0; a[6]=0; a[7]=0;
 b[2]=0; b[0]=0; b[1]=0;
 c[0]=0; c[1]=0; c[2]=1; c[3]=0; c[4]=0; c[5]=0;
}

extern s32 SFLIB_CheckHn(void);
extern s32 SFLIB_SetErr(s32, s32);
s32 SFD_EntrySeek(void *arg0, s32 arg1) {
 if (SFLIB_CheckHn()!=0) return SFLIB_SetErr(0,(s32)0xFF000151);
 *(s32*)((char*)arg0+0x2A70)=arg1;
}
