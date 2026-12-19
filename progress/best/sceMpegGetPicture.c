s32 sceSetPtm(void *arg0, s64 arg1)
{
  void *p = *(void **)((char*)arg0 + 0x40);
  *((volatile s32 *)((char*)p+0xF8)) = 1;
  *((volatile s64 *)((char*)p+0xF0)) = arg1;
  return 1;
}

extern s32 _getpic(void *, s32, s32, void *);
void sceMpegGetPicture(void *arg0, s32 arg1, s32 arg2) {
    void *temp_7 = *((void **)((char *)arg0 + 0x40));
    s32 temp_5 = (arg1 & 0x0FFFFFFF) | 0x20000000;
    *((s32 *)((char *)temp_7 + 0xB0)) = 1;
    *((s32 *)((char *)temp_7 + 0xD8)) = temp_5;
    *((s32 *)((char *)temp_7 + 0xE4)) = arg2;
    *((s32 *)((char *)temp_7 + 0xDC)) = 0;
    *((s32 *)((char *)temp_7 + 0xE0)) = 0;
    _getpic(arg0, temp_5, arg2, temp_7);
}

extern s32 _sendDataToIPU(s32, s32);
s32 sceMpegAddBs(void *arg0, s32 arg2) {
    s32 base = arg2 + 0x13;
    s32 end = arg2 + 0x22;
    if (base > -1) end = base;
    _sendDataToIPU(*((s32 *)((char *)arg0 + 0x40)), (end >> 4) << 4);
    return 1;
}

extern s32 DIntr(void);
extern s32 EIntr(void);
extern s32 sceIpuInit(void);
s32 sceMpegInit(void) {
    s32 temp_2 = DIntr();
    *(volatile s32 *)0x1000F590 = *(volatile s32 *)0x1000F520 | 0x10000;
    *(volatile s32 *)0x1000B000 &= 0xFFFFFEFF;
    *(volatile s32 *)0x1000B400 &= 0xFFFFFEFF;
    s32 temp_4 = *(volatile s32 *)0x1000F520 & 0xFFFEFFFF;
    *(volatile s32 *)0x1000F590 = temp_4;
    if (temp_2 == 0) goto nointr;
    EIntr();
nointr:
    *(volatile s32 *)0x1000B020 = 0;
    *(volatile s32 *)0x1000B420 = 0;
    sceIpuInit();
    return 1;
}
