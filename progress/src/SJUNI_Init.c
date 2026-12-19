extern int SJERR_CallErr(void *);
extern unsigned char D_00486FA0[];
extern void *memset(void *, int, unsigned int);
extern s32 D_0043A718[4];
extern char D_0043A720[16];

int SJUNI_Error(void) { return SJERR_CallErr(D_00486FA0); }

void SJUNI_Init(void) {
    if (D_0043A718[0] == 0) memset(D_0043A720, 0, 0xC00);
    D_0043A718[0]++;
}

void SJUNI_Finish(void) {
    D_0043A718[0]--;
    if (D_0043A718[0] == 0) {
        memset(D_0043A720, 0, 0xC00);
        return;
    }
}

void SJUNI_Destroy(void *arg0) {
    if (arg0 != NULL) {
        memset(arg0, 0, 0x30);
        *(s8 *)((char *)arg0 + 4) = 0;
    }
}
