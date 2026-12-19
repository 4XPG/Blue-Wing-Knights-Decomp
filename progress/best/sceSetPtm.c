s32 sceSetPtm(void *arg0, s64 arg1)
{
  *((volatile s32 *) (((char *) (*((void **) (((char *) arg0) + 0x40)))) + 0xF8)) = 1;
  *((volatile s64 *) (((char *) arg0) + 0xF0)) = arg1;
  return 1;
}

s32 sceMpegResetDefaultPtsGap(void *arg0);
s32 sceMpegSetDefaultPtsGap(void *arg0, s64 arg1);
extern s32 _nextBit(void *, s32);
void _sequenceDisplayExtension(void *arg0);
