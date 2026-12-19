typedef signed int s32;
typedef signed long long s64;
extern void __unpack_d(void *, void *);
extern void __make_fp(s32,s32,s32,s32);
void dptofp(s64 a){
  struct { s32 w0, sign, exp, pad; s64 mant; } d;
  s64 aa = a;
  __unpack_d(&aa, &d);
  s32 h = (s32)(d.mant >> 30);
  s32 rbit = h | 1;
  if (!(d.mant & 0x3FFFFFFF)) rbit = h;
  __make_fp(d.w0, d.sign, d.exp, rbit);
}
