extern s32 SFSET_GetCond(s32, s32);
extern s32 SFTIM_GetTimeSub(s32, s32 *, s32 *);
extern s32 SFD_CmpTime(s32, s32, s32, s32);
s32 sfply_IsPlayTimeAutoStop(s32 arg0)
{
  s32 a;
  int new_var;
  s32 b;
  char *p = ((char *) arg0) + 0x94C;
  if ((*((s32 *) (((char *) arg0) + 0x48))) != 4)
  {
    goto ret0;
  }
  if ((*((s32 *) (((char *) arg0) + 0x50))) == 1)
  {
    return 0;
  }
  new_var = 0;
  if ((*((s32 *) (p + 0x18))) == 1)
  {
    goto ret0;
  }
  if (SFTIM_GetTimeSub(arg0, &a, &b) != new_var)
  {
    ret0:
    return 0;

  }
  if (a < 0)
  {
    return 0;
  }
  return SFD_CmpTime(SFSET_GetCond(arg0, 0x36), 0x3E8, a, b) != new_var;
}

