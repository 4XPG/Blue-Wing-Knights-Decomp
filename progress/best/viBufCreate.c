extern s32 CreateSema(void *, s32, s32);
extern void viBufReset(void *);
struct Sem
{
  s32 f[8];
};
s32 viBufCreate(void *p, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
  s32 *new_var;
  struct Sem s;
  s32 t6 = (a2 & 0x0FFFFFFF) | 0x20000000;
  s32 t10 = a3 << 11;
  new_var = (s32 *) (((char *) p) + 0x8);
  *((s32 *) (((char *) p) + 0x54)) = a5;
  *new_var = a3;
  *((s32 *) (((char *) p) + 0x0)) = a1;
  *((s32 *) (((char *) p) + 0x50)) = a4;
  *((s32 *) (((char *) p) + 0x4)) = t6;
  *((s32 *) (((char *) p) + 0x18)) = t10;
  s.f[2] = 1;
  s.f[1] = 1;
  *((s32 *) (((char *) p) + 0x40)) = CreateSema(&s, a1, t6);
  viBufReset(p);
  *((s64 *) (((char *) p) + 0x48)) = 0;
  return 1;
}

