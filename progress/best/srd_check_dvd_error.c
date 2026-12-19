typedef signed int s32;
typedef signed char s8;

typedef struct {
    s8 unk0;
    s8 unk1;
    s8 unk2;
    s8 unk3;
    unsigned char pad[0x30];
    s32 unk34;
} DvdWork;

extern s32 D_0042CBFC;
extern s32 D_0042CBF8;
extern s32 D_0042CC04;

s32 sceCdGetError(void);
void SVM_LockRsc(s32 *, s32);
void SVM_UnlockRsc(void);
void SRD_SetHistory(s32);

s32 srd_check_dvd_error(DvdWork *arg0) {
    s32 var_2;
    s32 var_16;

    var_2 = 0;
    if (arg0->unk2 == 2) {
        var_2 = 1;
    }
    if (D_0042CBF8 == 1) {
        D_0042CC04 = 1;
        SVM_LockRsc(&D_0042CC04, 1);
        SRD_SetHistory(0x1400);
        var_16 = sceCdGetError();
        SRD_SetHistory(0x1401);
        arg0->unk34 = var_16;
        D_0042CC04 = 0;
        SVM_UnlockRsc();
    }
    return var_2;
}
