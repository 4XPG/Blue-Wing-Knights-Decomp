typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef unsigned char u8;
typedef unsigned int u32;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
} AdxmCfg;

extern volatile s32 D_00421480[];
extern s32 D_00421484[];
extern s32 D_00421490[];
extern volatile s32 D_004214CC[];
extern volatile s32 D_00421518[];
extern s32 D_00428DA8[];

extern void adxm_lock(void);
extern void adxm_unlock(void);
extern void adxm_goto_mwidle_border(void);

extern void SVM_Init(void *, s32, s32);
extern void SVM_SetCbLock(void (*)(void), s32);
extern void SVM_SetCbUnlock(void (*)(void), s32);
extern void SVM_SetCbBdr(s32, void (*)(void), s32);
extern s32 GetThreadId(void *);
extern void ReferThreadStatus(s32, void *);
extern void ChangeThreadPriority(s32, s32);
extern void adxm_SetupSafeThrd(void);
extern void adxm_SetupVsyncThrd(void);
extern void adxm_SetupFsThrd(void);
extern void adxm_SetupMwIdleThrd(void);

void ADXM_SetupThrd(AdxmCfg *arg0) {
    s32 max = D_00421480[0];
    s32 stat[12];

    D_004214CC[0] = 0;
    if (D_00421484[0] == 0) {
        SVM_Init(arg0, D_00421484[0], max);
        SVM_SetCbLock(adxm_lock, 0);
        SVM_SetCbUnlock(adxm_unlock, 0);
        if (arg0 == NULL) {
            D_00421490[5] = 0x18;
            D_00421490[6] = 0x19;
            D_00421490[0] = 1;
            D_00421490[1] = 8;
            D_00421490[3] = 0x10;
            D_00421490[4] = 0x12;
        } else {
            D_00421490[5] = arg0->f10;
            D_00421490[0] = arg0->f0;
            D_00421490[1] = arg0->f4;
            D_00421490[3] = arg0->f8;
            D_00421490[4] = arg0->fC;
            D_00421490[6] = arg0->f14;
        }
        D_00421518[0] = GetThreadId(D_00421490);
        ReferThreadStatus(D_00421518[0], stat);
        D_00428DA8[0] = stat[6];
        adxm_SetupSafeThrd();
        adxm_SetupVsyncThrd();
        adxm_SetupFsThrd();
        adxm_SetupMwIdleThrd();
        ChangeThreadPriority(D_00421518[0], D_00421490[5]);
        SVM_SetCbBdr(6, adxm_goto_mwidle_border, 0);
    }
    D_00421484[0] += 1;
}
