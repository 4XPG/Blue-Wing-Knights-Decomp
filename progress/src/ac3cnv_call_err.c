extern s32 D_0041C5A4[4];
extern s32 D_0041C5A8[4];
void AC3CNV_SetCbErr(s32 a, s32 b) { D_0041C5A4[0] = a; D_0041C5A8[0] = b; }

void ac3cnv_call_err(s32 arg0) {
    if (((s32 (**)(s32, s32))D_0041C5A4)[0] != NULL)
        ((s32 (**)(s32, s32))D_0041C5A4)[0](D_0041C5A8[0], arg0);
}

extern void *memset(void *, int, unsigned int);
extern s32 D_0041C5A0[4];
extern char D_0041C5B0[0x28];
void AC3CNV_Init(void) {
    s32 n = D_0041C5A0[0];
    if (n == 0) memset(D_0041C5B0, 0, 0x28);
    D_0041C5A0[0] = n + 1;
}

extern s64 __divdi3(s64, s64);
extern s64 D_0041C3A8[4];
s64 UTY_TmrToSec(s64 timer) { return __divdi3(timer, D_0041C3A8[0]); }
