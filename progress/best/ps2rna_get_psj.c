extern s32 D_00432EC0[3], D_00432EC4[3], D_00432EC8[3], D_00432EE8[3], D_00432EEC[3];
extern char D_004869F8[], D_00486A28[], D_00486A58[];
extern int scePrintf(const char *, ...);
void PS2RNA_SetupVoice(s32 a, s32 b) { s32 n; if(a<0){scePrintf(D_004869F8,a);return;} if(b<0){scePrintf(D_00486A28);return;} n=a*2+b; if(n>=0x21){scePrintf(D_00486A58,0x20);return;} D_00432EE8[0]=a; D_00432EEC[0]=b; D_00432EC4[0]=n*0x4100; D_00432EC8[0]=1; D_00432EC0[0]=n; }

extern s32 D_00432EC0[3]; extern s8 D_00432F08[0x18];
s8 *ps2rna_get_psj(void) { s32 i; s8 *p,*q,*r; i=0; p=0; if(D_00432EC0[0]>0){ p=0; if(D_00432F08[0]!=0){ p=D_00432F08; q=D_00432F08; r=D_00432F08; do { i++; q+=0x18; r+=0x18; if(i>=D_00432EC0[0]) break; p=r; if(*q) continue; break; } while(1); }} if(i==D_00432EC0[0]) return 0; *p=1; return p; }

void ps2rna_rcvcbf(void *arg0, s32 *arg1) { s32 n; if(arg1){n=*arg1; if(n>0){n--; while(n!=0)n--;}} else { for(;;){} } }

extern void DTX_CallUrpc(s32, void *, s32, s32, s32);
void PS2RNA_RestoreIopSnd(s32 arg0) { s32 save[4]; save[0]=arg0; DTX_CallUrpc(0xB, save, 1, 0, 0); }
