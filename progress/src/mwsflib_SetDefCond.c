extern s32 MWSFD_SetCond(s32, s32, s32);
s32 mwsflib_SetDefCond(f32 *arg0) { MWSFD_SetCond(0, 0x1B, (s32)*arg0); return MWSFD_SetCond(0, 7, 1); }
