extern volatile unsigned int SFLIB_SetErr(int, int, s32 *, s32 *);
extern s32 D_00481230[4];
extern void *D_00481258[8];
inline s32 inline_fn(s32 *arg0, unsigned int arg1)
{
  return arg0[arg1];
}

void SFTIM_Tc2Time(s32 *arg0, s32 *arg1, s32 *arg2)
{
  unsigned int t = inline_fn(arg0, 0);
  s32 u = arg0[1];
  void *f = D_00481258[(t * 2) + u];
  s32 val = inline_fn(D_00481230, t);
  if (D_00481258[(t * 2) + u] == NULL)
  {
    SFLIB_SetErr(0, 0xFF000221, arg1, arg2);
    *arg1 = 0;
    *arg2 = 1;
    return;
  }
  ((void (*)(s32, s32 *)) f)(val, arg0);
}

