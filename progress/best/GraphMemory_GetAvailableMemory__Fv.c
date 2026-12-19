extern "C" {
extern int LowMemMgr_GetFreeSize(void *);
extern char D_4DC630[];
}
extern "C" int GraphMemory_GetAvailableMemory__Fv(void) { return LowMemMgr_GetFreeSize(&D_4DC630); }
