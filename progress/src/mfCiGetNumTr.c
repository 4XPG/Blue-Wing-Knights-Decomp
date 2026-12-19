extern s8 D_00431528[][0x38];
void *mfci_alloc(void) { s8 *res; s32 i; res=0; if (D_00431528[0][0] == 0) res=D_00431528[0]; else { i=0; while (++i < 0x28) { if (D_00431528[i][0] == 0) { res=D_00431528[i]; break; } } } return res; }

extern void mfci_call_errfn(s32, void *);
extern char D_004868F0[];
s32 mfCiGetNumTr(void *arg0) { if (arg0 == 0) { mfci_call_errfn(0, D_004868F0); return 0; } return *(s32 *)((char *)arg0 + 0x14); }

extern char D_00486938[], D_00486968[], D_00486990[];
extern void *mfci_alloc(void);
extern void mfci_reset_hn(void *);
void *mfCiOpenEntry(s32 arg0, s32 arg1, s32 arg2) { void *h; if (arg0 <= 0) { mfci_call_errfn(0, D_00486938); return 0; } if (arg2 != 0) { mfci_call_errfn(0, D_00486968); return 0; } h=mfci_alloc(); if (!h) { mfci_call_errfn(0, D_00486990); return 0; } mfci_reset_hn(h); return h; }

extern s32 D_00432EC0, D_00432EC4, D_00432EC8, D_00432EE8, D_00432EEC;
extern char D_004869F8[], D_00486A28[], D_00486A58[];
extern int scePrintf(const char *, ...);
void PS2RNA_SetupVoice(s32 arg0, s32 arg1) { s32 n; if (arg0 < 0) { scePrintf(D_004869F8, arg0); return; } if (arg1 < 0) { scePrintf(D_00486A28, arg0, arg1); return; } n=arg0*2+arg1; if (n >= 0x21) { scePrintf(D_00486A58, 0x20); return; } D_00432EE8=arg0; D_00432EEC=arg1; D_00432EC4=n*0x4100; D_00432EC8=1; D_00432EC0=n; }
