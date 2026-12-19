extern int scePrintf(void *);
extern unsigned char D_00486EC8[];
extern unsigned char D_00486EA0[];
extern unsigned char D_00486E50[];
extern unsigned char D_00486F30[];
extern int SJERR_CallErr(void *);

int PS2RNA_SetTotalNumSmpl(void) { return scePrintf(D_00486EC8); }
int PS2RNA_DiscardData(void) { scePrintf(D_00486EA0); return 0; }
int PS2RNA_IsOverflow(void) { scePrintf(D_00486E50); return 0; }
int SJMEM_Error(void) { return SJERR_CallErr(D_00486F30); }
