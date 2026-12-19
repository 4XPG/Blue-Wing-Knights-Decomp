typedef signed int s32;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
s32 ADX_DecodeInfoExADPCM2(void *p, s32 len, s16 *out);
s32 ADXB_DecodeHeaderAc3(s8 *p);
extern s32 AC3CNV_GetIoSj(s32, s32, s32 *);
extern void AC3CNV_SetIoSj(s32, s32, s32);
void AC3LINK_SetInSj(s32 arg0, s32 arg1);
extern void ac3cnv_call_err(void *);
extern s32 D_00481F88[16];
void AC3CNV_SetIoSj(void *arg0, s32 arg1, s32 arg2)
{
  char *new_var;
  new_var = (char *) arg0;
  if (((arg0 == 0) || (arg1 == 0)) || (arg2 == 0))
  {
    ac3cnv_call_err(D_00481F88);
    return;
  }
  *((s32 *) (new_var + 0x10)) = arg1;
  *((s32 *) (new_var + 0x14)) = arg2;
}

