extern s32 D_00432EC0[3];
extern s32 D_00432EC4[3];
extern s32 D_00432EC8[3];
extern s32 D_00432EE8[3];
extern s32 D_00432EEC[3];
extern char D_004869F8[];
extern char D_00486A28[];
extern char D_00486A58[];
extern int scePrintf(const char *, ...);
void PS2RNA_SetupVoice(s32 arg0, s32 arg1);
void ps2rna_rcvcbf(void *arg0, s32 *arg1)
{
  s32 n;
  n--;
  if (!arg1)
  {
    for (;;)
    {
    }

  }
  n = *arg1;
  if (n > 0)
  {
    while (n)
    {
      n--;
    }

  }
}

extern void DTX_CallUrpc(s32, void *, s32, s32, s32, s32);
void PS2RNA_RestoreIopSnd(s32 arg0);
extern s32 D_00432EC0[3];
extern s8 D_00432F08[0x18];
s8 *ps2rna_get_psj(void);
