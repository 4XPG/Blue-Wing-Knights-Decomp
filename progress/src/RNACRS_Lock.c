extern s32 D_004361E0[4];
void RNACRS_Lock(void) { D_004361E0[0] += 1; }
void RNACRS_Unlock(void) { D_004361E0[0]--; }

extern s32 D_004361E8[4];
void SJCRS_Init(void) { D_004361E8[0] = 0; }

extern int scePrintf(void *);
extern unsigned char D_00486EF8[];
int PS2RNA_SetStmHdInfo(void) { scePrintf(D_00486EF8); return 0; }
