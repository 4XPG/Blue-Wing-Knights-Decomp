extern void ac3cnv_call_err(char *);
extern s32 D_0041C3C0[];
extern char D_00481DE0[];
extern char D_00481E10[];
extern char D_00481E40[];
s32 ac3cnv_get_frm_size(u8 *arg0, s32 *arg1, u32 arg2)
{
  u32 tmp;
  u32 blk;
  u32 mod;
  if ((arg0[0] != 0xB) || (arg0[1] != 0x77))
  {
    ac3cnv_call_err(D_00481DE0);
    return -1;
  }
  tmp = arg0[4];
  blk = tmp >> 6;
  ;
  if (blk >= 3)
  {
    ac3cnv_call_err(D_00481E10);
    return -1;
  }
  if ((tmp & 0x3F) >= 0x26)
  {
    ac3cnv_call_err(D_00481E40);
    return -1;
  }
  *arg1 = D_0041C3C0[(((blk << 2) + blk) << 3) + (tmp & 0x3F)] * 2;
  return 0;
}

