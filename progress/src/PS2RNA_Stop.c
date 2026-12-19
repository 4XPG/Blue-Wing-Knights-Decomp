extern int scePrintf(void *);
extern unsigned char D_00486D40[];
int PS2RNA_Start(void) { return scePrintf(D_00486D40); }
extern unsigned char D_00486D60[];
int PS2RNA_ClearBuf(void) { return scePrintf(D_00486D60); }

extern void PS2RNA_SetTransSw(void *, s32);
extern int PS2RNA_SetPlaySw(void *, s32);
int PS2RNA_Stop(void *arg0) {
    PS2RNA_SetTransSw(arg0, 0);
    return PS2RNA_SetPlaySw(arg0, 0);
}

extern void DTR_Stop(s32);
void PS2RNA_SetTransSw(void *arg0, s32 arg1) {
    s8 *p = (s8 *)arg0;
    s32 *q;
    s32 n;
    p[0x50] = arg1;
    if (arg1 != 1) {
        n = p[0x26];
        if (n > 0) {
            q = (s32 *)((char *)arg0 + 0x10);
            do {
                DTR_Stop(*q++);
                p[0x51] = 1;
                p[0x50] = 0;
            } while (--n != 0);
        }
    }
}
