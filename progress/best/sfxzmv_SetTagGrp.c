extern s32 D_00481B88;
extern s32 D_00481B90;
extern s32 D_00481B98;
extern s32 SJ_SearchTag(void *, void *, void *, void *);
void sfxzmv_SetTagGrp(void *arg0)
{
  s32 *p18;
  s32 *p28;
  s32 *temp3;
  s32 in[2];
  s32 out[2];
  p18 = (s32 *) (((char *) arg0) + 0x18);
  p28 = (s32 *) (((char *) arg0) + 0x28);
  temp3 = (s32 *) (((char *) arg0) + 8);
  if (temp3[1] == 0)
  {
    p18[2] = 0;
    p18[1] = 0;
    p18[0] = 1;
    p28[0] = 1;
    p28[1] = 0;
    p28[2] = 0;
    return;
  }
  in[0] = temp3[1];
  in[1] = temp3[2];
  SJ_SearchTag(in, &D_00481B88, &D_00481B90, out);
  p18[1] = out[0];
  p18[2] = out[1];
  p18[0] = 1;
  SJ_SearchTag(in, &D_00481B98, &D_00481B90, out);
  p18 = out;
  p28[0] = 1;
  p28[1] = p18[0];
  p28[2] = p18[1];
}

