extern s32 SRD_SetHistory(s32);
extern s32 sceCdSync(s32);
extern void SVM_LockVar(void);
extern void SVM_UnlockVar(void);

typedef struct { s32 v; } __attribute__((packed)) S_UNALIGNED;

s32 SRD_ReqRdDvd(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 temp_16;
    s8 temp_3;
    s32 var_20;
    var_20 = 0;
    SRD_SetHistory(0x1200);
    temp_16 = sceCdSync(1);
    SRD_SetHistory(0x1201);
    if (temp_16 == 1) return 0;
    SVM_LockVar();
    temp_3 = *(s8 *)((char *)arg0 + 2);
    if ((temp_3 == 0) || (temp_3 == 3) || (temp_3 == 9)) {
        var_20 = 1;
        *(s8 *)((char *)arg0 + 2) = 1;
        *(s8 *)((char *)arg0 + 1) = 1;
        *(s32 *)((char *)arg0 + 8) = arg1;
        ((S_UNALIGNED *)((char *)arg0 + 0x14))->v = ((S_UNALIGNED *)arg4)->v;
        *(s32 *)((char *)arg0 + 0xC) = arg2;
        *(s32 *)((char *)arg0 + 0x10) = arg3;
        *(s32 *)((char *)arg0 + 4) = 0;
    }
    SVM_UnlockVar();
    return var_20;
}
