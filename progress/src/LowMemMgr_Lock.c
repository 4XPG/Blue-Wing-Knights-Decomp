s32 LowMemMgr_Lock(void *a, void *p){ s32 v = ((s32 *)p)[2] + 1; ((s32 *)p)[2] = v; return ((s32 *)p)[0]; }
