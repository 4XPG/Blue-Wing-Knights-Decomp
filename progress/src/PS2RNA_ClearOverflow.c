extern int scePrintf(void *);
extern unsigned char D_00486E28[];
extern unsigned char D_00486DF8[];
extern unsigned char D_00486E78[];
int PS2RNA_GetStartSmpl(void) { scePrintf(D_00486E28); return 0; }
void PS2RNA_SetBitPerSmpl(int a, int b) { if (b != 16) scePrintf(D_00486DF8); }
void PS2RNA_SetOutPan(int *a, int b, int c) { if (c < -15) c=-15; if (c >= 16) c=15; *(int*)((char*)a + b*4 + 0x38)=c; }
int PS2RNA_ClearOverflow(void) { return scePrintf(D_00486E78); }
