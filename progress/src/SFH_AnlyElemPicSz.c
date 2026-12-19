extern s32 sfply_TrStop(void);
extern void *getElemInfPtr(s32, u8);
extern s32 chkStmId(u8);
void sfply_Fin(void *arg0);
s32 SFH_AnlyElemCodecVid(s32 arg0, u8 arg1, s32 *arg2);
s32 SFH_AnlyElemBitRate(s32 arg0, u8 arg1, s32 *arg2);
inline int inline_fn(u32 arg0, u8 *arg1)
{
  return (arg0 << 4) | (arg1[1] >> 4);
}

s32 SFH_AnlyElemPicSz(s32 arg0, u8 arg1, s32 *arg2, s32 *arg3)
{
  u8 *b;
  u8 new_var;
  u32 w;
  void *p = getElemInfPtr(arg0, arg1);
  if (p == NULL)
  {
    return 0;
  }
  if (chkStmId(arg1) != 0xE0)
  {
    return 0;
  }
  b = ((u8 *) p) + 0x1C;
  new_var = b[0];
  w = new_var;
  *arg2 = w;
  w = inline_fn(w, b);
  *arg2 = w;
  w = b[1];
  *arg3 = w;
  w = ((w << 8) | b[2]) & 0xFFF;
  *arg3 = w;
  return 1;
}

