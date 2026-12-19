extern void ADXCRS_Lock(void);
extern void ADXCRS_Unlock(void);
extern void ADXRNA_SetTransSw(s32, s32);
extern void ADXRNA_SetPlaySw(s32, s32);
extern void PS2RNA_SetDiscardSw(s32, s32);
extern void ADXSJD_Stop(s32);
extern void ADXAMP_Stop(s32);

typedef struct {
    u8 pad0;
    char b1;
    char b2;
    u8 pad3;
    s32 h4;
    u8 pad8[4];
    s32 hC;
    u8 pad10[4];
    void **p14;
    u8 pad18[0x5C];
    s32 p74;
    u8 pad78[0x34];
    char bAC;
} ADXT;

void ADXT_StopWithoutLsc(ADXT *arg0) {
    void **p;
    ADXCRS_Lock();
    ADXRNA_SetTransSw(arg0->hC, 0);
    ADXRNA_SetPlaySw(arg0->hC, 0);
    PS2RNA_SetDiscardSw(arg0->hC, 1);
    ADXSJD_Stop(arg0->h4);
    if (arg0->b2 == 2) {
        p = arg0->p14;
        if (p != NULL) {
            arg0->p14 = 0;
            ((void (**)(void **))((char *)*p + 0xC))[0](p);
        }
    }
    if (arg0->p74 != 0) {
        ADXAMP_Stop(arg0->p74);
    }
    arg0->p14 = 0;
    arg0->b1 = 0;
    arg0->bAC = 0;
    return ADXCRS_Unlock();
}
