typedef struct {
    u8 pad0[2];
    char type;
    u8 pad1[0x2D];
    s32 arg;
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
        } else {
            SRD_SetHistory(0x2402);
            if (sp0 != 0) {
                SVM_Unlock();
                return 1;
            }
        }
        SVM_Unlock();
    }
    return 0;
}
