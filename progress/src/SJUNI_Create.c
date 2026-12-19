typedef struct SJUNI_Entry
{
  void *f0;
  s8 f4;
  s8 f5;
  s8 pad6[2];
  void *f8;
  s32 fC;
  s32 f10;
  s32 f14;
  s32 f18;
  s32 f1C;
  s32 f20;
  s32 f24;
  void *f28;
  void *f2C;
} SJUNI_Entry;
extern SJUNI_Entry D_0043A720[64];
extern s32 D_0043A6E8;
extern s32 D_00486F90;
extern void SJUNI_Error(void);
extern void SJUNI_Reset(void *);
void *SJUNI_Create(s32 arg0, s32 arg1, s32 arg2)
{
  SJUNI_Entry *base;
  s8 *p;
  s32 i;
  SJUNI_Entry *slot;
  base = &D_0043A720[0];
  i = 0;
  if (base->f4 != 0)
  {
    p = &base->f4;
    do
    {
      i++;
      p = ((s8 *) p) + 0x30;
    }
    while ((i < 0x40) && ((*p) != 0));
  }
  if (i == 0x40)
  {
    return NULL;
  }
  slot = &D_0043A720[i];
  arg2 = (arg2 < 0) ? (arg2 + 0xF) : (arg2);
  ;
  slot->f4 = 1;
  slot->f0 = &D_0043A6E8;
  slot->f5 = arg0;
  slot->f8 = &D_00486F90;
  slot->fC = arg1;
  slot->f10 = arg2 >> 4;
  slot->f28 = (void *) SJUNI_Error;
  slot->f2C = slot;
  SJUNI_Reset(slot);
  return slot;
}

