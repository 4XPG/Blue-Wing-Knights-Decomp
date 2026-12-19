typedef struct 
{
  s32 type;
  s32 sign;
  s32 exp;
  u64 mant;
} FP64;
void __unpack_d(u64 *pd, FP64 *p)
{
  u64 u = *pd;
  unsigned int new_var;
  FP64 *new_var2;
  u64 mask = ((u64) (-1)) >> 12;
  s32 exp = ((s32) (u >> 52)) & 0x7FF;
  s32 sign = (s32) (u >> 63);
  u64 mant = u & mask;
  p->sign = sign;
  new_var = 0;
  if (exp == new_var)
  {
    p->type = 2;
    return;
  }
  if (exp == 0x7FF)
  {
    p->exp = 0x3FF;
    if (mant == 0)
    {
      p->type = 4;
      p->mant = ((u64) 0x8000) << 45;
    }
    else
    {
      new_var2 = p;
      if (mant & (((u64) 0x8000) << 36))
      {
        new_var2->type = 1;
      }
      else
      {
        new_var2->type = 0;
      }
      new_var2->mant = mant;
    }
    return;
  }
  mant <<= 8;
  mant |= ((u64) 0x8000) << ((unsigned long) 45);
  new_var2->mant = mant;
  new_var2->exp = exp - 0x3FF;
  p->type = 3;
}

