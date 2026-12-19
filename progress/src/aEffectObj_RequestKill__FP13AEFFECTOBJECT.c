extern "C" s32 aEffectObj_GetPropertyWork__FP13AEFFECTOBJECT(void *arg0);
extern "C" s32 aEffectObj_GetClippingWork__FP13AEFFECTOBJECT(s32 arg0);
extern "C" unsigned long aEffectObj_RequestKill__FP13AEFFECTOBJECT(void *arg0)
{
  *((s32 *) (((s8 *) arg0) + 0x4C)) |= 1;
}

u32 D_004B34D0;
extern "C" void aEffectMan_Reset__Fv(void);
