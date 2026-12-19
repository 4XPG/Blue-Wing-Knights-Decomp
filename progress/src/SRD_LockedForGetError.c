extern void SRD_WaitForExecServer(void);
extern volatile s32 D_0042CBF4[4];
extern volatile s32 D_0042CBF8[4];
extern volatile s32 D_0042CBFC[4];

void SRD_LockedForHstExec(s32 arg0) {
    SRD_WaitForExecServer();
    D_0042CBF4[0] = (s8)arg0;
}

void SRD_LockedForGetError(s32 arg0) {
    SRD_WaitForExecServer();
    D_0042CBF8[0] = (s8)arg0;
}

void SRD_CallForGetError(s32 arg0) {
    SRD_WaitForExecServer();
    D_0042CBFC[0] = (s8)arg0;
}

typedef struct {
    u8 pad0[2];
    volatile u8 type;
    u8 pad1[0x2D];
    volatile s32 arg;
} SrdHost;

extern SrdHost D_0042CBB0;

int SVM_Lock(void);
int SVM_Unlock(void);
void SRD_SetHistory(s32);
s32 SRD_SceIoctl(s32, s32, void *);

s32 SRD_GetReadStatusHost(void) {
    s32 sp0;

    if (D_0042CBB0.type == 2) {
        SVM_Lock();
        SRD_SetHistory(0x2400);
        if (SRD_SceIoctl(D_0042CBB0.arg, 1, &sp0) < 0) {
            SRD_SetHistory(0x2401);
            SVM_Unlock();
            return 0;
        }
        SRD_SetHistory(0x2402);
        if (sp0 != 0) {
            SVM_Unlock();
            return 1;
        }
        SVM_Unlock();
    }
    return 0;
}
