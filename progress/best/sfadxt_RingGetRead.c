extern s32 SFBUF_RingGetRead(void *, s32, void *);
s32 sfadxt_RingGetRead(void *arg0, s32 *arg1, s32 *arg2)
{
  s32 d[8];
  s32 new_var;
  s32 r = SFBUF_RingGetRead(arg0, *((s32 *) (((char *) arg0) + 0x1B7C)), d);
 do { *arg1 = d[0]; *arg2 = d[1]; } while (0);
  new_var = r;
  return new_var;
}
