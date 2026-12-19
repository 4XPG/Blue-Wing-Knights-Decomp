typedef struct SJRBF_Entry
{
  void *f0;
  s32 f4;
  void *f8;
  s32 fC;
  s32 f10;
  s32 f14;
  s32 f18;
  s32 f1C;
  s32 f20;
  s32 f24;
  s32 f28;
  s32 f2C;
  s32 f30;
  s32 f34;
  void *f38;
  void *f3C;
} SJRBF_Entry;
extern SJRBF_Entry D_004366E8[256];
extern s32 D_004366B0;
extern s32 D_00486F70;
extern void SJRBF_Error(void);
extern void SJRBF_Reset(void *);
extern void SJCRS_Lock(void);
extern void SJCRS_Unlock(void);
void *SJRBF_Create(s32 arg0, s32 arg1, s32 arg2)
{
  s32 *new_var2;
  int new_var3;
  SJRBF_Entry *base;
  short new_var;
  s32 *p;
  s32 i;
  SJRBF_Entry *slot;
  new_var = 1;
  SJCRS_Lock();
  base = &D_004366E8[0];
  p = &base->f4;
  i = 0;
  new_var3 = 0;
  if ((*p) != 0)
  {
    loop:
    i++;

    p = (s32 *) (((s8 *) p) + 0x40);
    if ((i < 0x100) && ((*p) != new_var3))
    {
      goto loop;
    }
  }
  slot = 0;
  if (i != 0x100)
  {
    slot = &D_004366E8[i];
    slot->f4 = new_var;
    slot->f3C = slot;
    slot->f0 = &D_004366B0;
    new_var2 = &D_00486F70;
    slot->f1C = arg0;
    slot->f20 = arg1;
    slot->f24 = arg2;
    slot->f8 = new_var2;
    slot->f38 = (void *) SJRBF_Error;
    SJRBF_Reset(slot);
  }
  SJCRS_Unlock();
  return slot;
}

