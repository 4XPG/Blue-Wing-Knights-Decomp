extern void *memset(void *, int, unsigned int);
extern s32 D_0041C5A0[4];
extern char D_0041C5B0[0x28];
void AC3CNV_Init(void) {
    if (D_0041C5A0[0] == 0) memset(D_0041C5B0, 0, 0x28);
    D_0041C5A0[0]++;
}

extern s64 __divdi3(s64, s64);
extern s64 D_0041C3A8[4];
void UTY_TmrToSec(s64 timer) { __divdi3(timer, D_0041C3A8[0]); }
