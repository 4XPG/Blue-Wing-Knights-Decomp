typedef struct { s32 value; s32 pad[2]; } Big;
extern Big D_0042CC0C, D_0042CC18, D_0042CC1C, D_0042CC20, D_0042CBF4, D_0042CC24;
extern const char D_00485928[];
extern const char D_00485948[];
extern int scePrintf(const char *, ...);
s32 SRD_GetReadEndCount(void) { return D_0042CC0C.value; }
void SRD_SetHistory(s32 arg0) { D_0042CC18.value = D_0042CC1C.value; D_0042CC1C.value = arg0; }
int SRD_SetFilesystem64(s32 arg0) { D_0042CC20.value = arg0; if (arg0 == 1) return scePrintf(D_00485928); return 0; }
int SRD_SetLockHost(s8 arg0) { D_0042CBF4.value = arg0; D_0042CC24.value = D_0042CBF4.value; if (arg0 == 1) return scePrintf(D_00485948); return 0; }
