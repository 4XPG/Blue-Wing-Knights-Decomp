/* identical to SFAOAP_GetWrite (matched), with its names changed by decompdecomp */
s32 SFLIB_SetErr(s32, s32);
s32 SFAOAP_AddWrite(s32 arg0) { return SFLIB_SetErr(arg0, 0xFF000A01); }
