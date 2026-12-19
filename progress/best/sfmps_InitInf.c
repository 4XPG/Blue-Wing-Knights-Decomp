typedef unsigned char u8;
void sfmps_InitInf(void *arg0)
{
  s32 i;
  s32 *p;
  u8 *new_var;
  new_var = ((u8 *) arg0) + 0x1c;
  *((s32 *) (((u8 *) arg0) + 0x2c)) = -1;
  *((s32 *) new_var) = 0x7fffffff;
  i = 0x43;
  *((s32 *) ((u8 *) arg0)) = (*((s32 *) (((u8 *) arg0) + 8)) = 0);
  p = (s32 *) (((u8 *) arg0) + 0x140);
  *((s32 *) (((u8 *) arg0) + 4)) = 0;
  *((s32 *) (((u8 *) arg0) + 0x18)) = (*((s32 *) (((u8 *) arg0) + 0xc)) = 0x7fffffff);
  *((s32 *) (((u8 *) arg0) + 0x10)) = 0x7fffffff;
  *((s32 *) (((u8 *) arg0) + 0x14)) = 0;
  *((s32 *) (((u8 *) arg0) + 0x20)) = -1;
  *((s32 *) (((u8 *) arg0) + 0x24)) = -1;
  *((s32 *) (((u8 *) arg0) + 0x28)) = -1;
  *((s32 *) (((u8 *) arg0) + 0x30)) = 0;
  do
  {
    i--;
    *p = 0;
    p--;
  }
  while (i >= 0);
  *((s32 *) (((u8 *) arg0) + 0x144)) = 0;
  *((s32 *) (((u8 *) arg0) + 0x148)) = 0;
}

