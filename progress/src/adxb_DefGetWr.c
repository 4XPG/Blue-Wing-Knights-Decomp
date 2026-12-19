s32 adxb_DefGetWr(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3)
{
  char *p = (char *) arg0;
  s32 a = *((s32 *) (p + 0x8C));
  s32 ret = *((s32 *) (p + 0x3C));
  *arg1 = a;
  *arg2 = (*((s32 *) (p + 0x40))) - (*((s32 *) (p + 0x8C)));
  s32 b = *((volatile s32 *) (p + 0x18));
  s32 c = *((volatile s32 *) (p + 0x88));
 do { } while (0);
  *arg3 = b - c;
  return ret;
}
