extern int SFD_SetMpvCond(s32, s32, s32);
int mwPlySetFastHalfpel(void *arg0, s32 arg1) { return SFD_SetMpvCond(*(s32 *)((char *)arg0 + 0x40), 3, arg1); }
int mwPlySetAdjustY16(void *arg0, s32 arg1) { return SFD_SetMpvCond(*(s32 *)((char *)arg0 + 0x40), 5, arg1); }
