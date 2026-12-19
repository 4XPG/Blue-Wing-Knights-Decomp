void mwsfcre_SetupInnerPicUsrBuf(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  *((s32 *) (arg0 + 0xDC)) = arg3;
  *((s32 *) (arg0 + 0xE0)) = 0;
  *((s32 *) (arg0 + 0xE4)) = 0;
  *((s32 *) (arg0 + 0xD8)) = arg1;
  *((s32 *) (arg0 + 0xD4)) = (s32) (arg0 + 0xBC);
  *((s32 *) (arg0 + 0xC0)) = arg2 - arg3;
  *((s32 *) (arg0 + 0xC4)) = arg3;
  *((s32 *) (arg0 + 0xBC)) = arg1 + arg3;
}

