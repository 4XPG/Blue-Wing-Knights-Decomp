extern s8 D_00431528[][0x38];
void *mfci_alloc(void) { s8 *res; s32 i; res=0; if (D_00431528[0][0] == 0) res=D_00431528[0]; else { i=0; while (++i < 0x28) { if (D_00431528[i][0] == 0) { res=D_00431528[i]; break; } } } return res; }

extern void mfci_call_errfn(void *, void *);
extern char D_004868F0[16];
s8 mfCiGetStat(void *arg0) { if (arg0 == 0) { mfci_call_errfn(arg0, D_004868F0); return 0; } return *(s8 *)((char *)arg0 + 1); }

extern char D_00486908[16];
s32 mfCiGetSctLen(void *arg0) { if (arg0 == 0) { mfci_call_errfn(arg0, D_00486908); return 0; } return *(s32 *)((char *)arg0 + 4); }

extern char D_00486920[16];
void mfCiSetSctLen(void *arg0, s32 arg1) { s32 a,b,c; if (arg0 == 0) { mfci_call_errfn(arg0, D_00486920); return; } a=*(s32*)((char*)arg0+8); b=*(s32*)((char*)arg0+0x10); c=*(s32*)((char*)arg0+4); *(s32*)((char*)arg0+4)=arg1; *(s32*)((char*)arg0+0xC)=(a+arg1-1)/arg1; *(s32*)((char*)arg0+0x10)=b*c/arg1; *(s32*)((char*)arg0+0x14)=*(s32*)((char*)arg0+0x18)*arg1; }
