extern s32 D_0041C980[3];
extern s32 D_0041C984[3];
extern s32 D_0041C97C[4];

void SKG_EntryErrFunc(s32 a, s32 b) { D_0041C980[0] = a; D_0041C984[0] = b; }

void SKG_CallErrFunc(s32 arg0) {
    if (((s32 (**)(s32, s32))D_0041C980)[0] != NULL)
        ((s32 (**)(s32, s32))D_0041C980)[0](D_0041C984[0], arg0);
}

extern void ADXB_ExecOneAuUlaw(void *);
extern void ADXB_ExecOneAu8(void *);
extern void ADXB_ExecOneAu16(void *);
void ADXB_ExecOneAu(void *p) {
    s16 v = *(s16 *)((char *)p + 0x9A);
    if (v == 2) { ADXB_ExecOneAuUlaw(p); return; }
    if (v == 1) { ADXB_ExecOneAu8(p); return; }
    ADXB_ExecOneAu16(p);
    return;
}

s32 SKG_Init(void) { D_0041C97C[0]++; return 0; }
