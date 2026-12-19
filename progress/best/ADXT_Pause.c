extern "C" {
typedef struct {
    u8 pad0[1];
    s8 mode1;
    u8 pad2[0xA];
    s32 rna;
    u8 pad10[0x62];
    s8 pause72;
    u8 pad73[0x29];
    s32 unk9C;
    s32 unkA0;
} MWADX;

extern void ADXCRS_Lock(void);
extern void ADXCRS_Unlock(void);
extern void ADXERR_CallErrFunc1(void *);
extern void ADXRNA_SetPlaySw(s32, s32);
extern void ADXT_GetTime(void *, s32 *, s32 *);
extern s32 D_004203FC;
extern s32 D_0042C780;
extern s32 D_0042C7B4;
extern u8 D_00484868[];

void ADXT_Pause(MWADX *hndl, s32 sw)
{
    s32 t0;
    s32 t1;
    s32 save;
    s32 mode;
    s32 *padr;

    if (hndl == 0) {
        ADXERR_CallErrFunc1(D_00484868);
    } else if (sw != hndl->pause72) {
        mode = hndl->mode1;
        ADXCRS_Lock();
        hndl->pause72 = sw;
        if ((u32)(mode - 3) < 2) {
            if (sw == 1) {
                ADXRNA_SetPlaySw(hndl->rna, 0);
            } else {
                ADXRNA_SetPlaySw(hndl->rna, 1);
                hndl->unkA0 = D_004203FC;
            }
            padr = &D_0042C780;
            save = *padr;
            *padr = 0;
            ADXT_GetTime(hndl, &t0, &t1);
            hndl->unk9C = (u32)((f32)t0 / (f32)t1 * (f32)D_0042C7B4);
            *padr = save;
        }
        ADXCRS_Unlock();
    }
}
}
