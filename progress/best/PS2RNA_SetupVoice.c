extern s8 D_00431528[][0x38];
void *mfci_alloc(void) { s8 *res; s32 i; res=0; if (D_00431528[0][0] == 0) res=D_00431528[0]; else { i=0; while (++i < 0x28) { if (D_00431528[i][0] == 0) { res=D_00431528[i]; break; } } } return res; }

extern s32 D_00432EC0[3], D_00432EC4[3], D_00432EC8[3], D_00432EE8[3], D_00432EEC[3];
extern char D_004869F8[], D_00486A28[], D_00486A58[];
extern int scePrintf(const char *, ...);
void PS2RNA_SetupVoice(s32 arg0, s32 arg1) { s32 n; if (arg0 < 0) { scePrintf(D_004869F8, arg0); return; } if (arg1 < 0) { scePrintf(D_00486A28); return; } n=arg0*2+arg1; if (n >= 0x21) { scePrintf(D_00486A58, 0x20); return; } D_00432EE8[0]=arg0; D_00432EEC[0]=arg1; D_00432EC4[0]=n*0x4100; D_00432EC8[0]=1; D_00432EC0[0]=n; }
