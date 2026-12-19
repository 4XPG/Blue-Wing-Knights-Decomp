extern void *memset(void *, int, unsigned int);
extern s32 D_0041C5A0[4];
extern char D_0041C5B0[0x28];
void AC3CNV_Init(void) {
    if (D_0041C5A0[0] == 0) memset(D_0041C5B0, 0, 0x28);
    D_0041C5A0[0]++;
}

void AC3CNV_Finish(void) {
    if (D_0041C5A0[0] == 1) memset(D_0041C5B0, 0, 0x28);
    D_0041C5A0[0]--;
}

extern void ac3cnv_call_err(void *);
extern void *ac3cnv_alloc_hndl(void *);
extern void ac3cnv_reset(void *);
extern char D_00481CF0[];
extern char D_00481D18[];
void *AC3CNV_Create(int arg0, int arg1) {
    if (arg0 == 0) {
        ac3cnv_call_err(D_00481CF0);
        return NULL;
    }
    if (arg1 < 0x1800) {
        ac3cnv_call_err(D_00481D18);
        return NULL;
    }
    void *h = ac3cnv_alloc_hndl(D_00481D18);
    if (h != NULL) {
        memset(h, 0, 0x28);
        ac3cnv_reset(h);
        *(int *)((char *)h + 8) = arg0;
        *(int *)((char *)h + 0xC) = arg1;
        *(int *)((char *)h + 0x18) = 2;
        *(int *)h = 1;
    }
    return h;
}

extern s64 __divdi3(s64, s64);
extern s64 D_0041C3A8[4];
void UTY_TmrToMsec(s64 timer) { __divdi3(timer * 1000, D_0041C3A8[0]); }
