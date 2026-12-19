extern void SFLIB_LockCs(void *);
extern void SFLIB_UnlockCs(void *);
extern s32 *D_0041BBB4[];
extern s32 D_0041BB48;
s32 SFPLY_DecideSvrStat(void) {
    s32 count[3];
    s32 i;
    s32 result;
    char lock[16];
    SFLIB_LockCs(lock);
    count[0] = 0; count[1] = 0; count[2] = 0;
    for (i = 0; i < 8; i++) {
        s32 *obj = D_0041BBB4[i];
        if (obj != 0) {
            s32 state = obj[18];
            s32 category = 0;
            if (state != 0) {
                if (state == 6 || state < 0) category = 2;
                else category = 1;
            }
            count[category]++;
        }
    }
    result = count[1] != 0 ? 1 : (count[2] != 0 ? 2 : 0);
    D_0041BB48 = result;
    SFLIB_UnlockCs(lock);
    return result;
}

extern s32 D_00432EF0;
void PS2RNA_SetStmType(void *arg0, s32 arg1) {
    s32 old = *(s32 *)((char *)arg0 + 0x48);
    if (old != arg1 && (D_00432EF0 != 0 || arg1 != 1))
        *(s32 *)((char *)arg0 + 0x48) = (s8)arg1;
}

extern s32 D_00432EDC, D_00432EF4, D_00432EFC, D_00435908;
extern s32 sceSifFreeIopHeap(s32);
extern s32 DTX_Destroy(s32);
extern s32 ps2rna_finish_psj(void);
extern s32 PS2RNA_FinishIopSnd(void);
extern s32 DTX_Finish(void);
extern s32 SJX_Finish(void);
extern s32 SJRMT_Finish(void);
int PS2RNA_Finish(void) {
    s32 n = --D_00432EF4;
    if (n == 0) {
        sceSifFreeIopHeap(D_00432EDC); D_00432EDC = 0;
        DTX_Destroy(D_00435908); D_00435908 = 0;
        sceSifFreeIopHeap(D_00432EFC); D_00432EFC = 0;
        ps2rna_finish_psj();
        PS2RNA_FinishIopSnd();
        DTX_Finish();
        SJX_Finish();
        return SJRMT_Finish();
    }
    return 0;
}

extern int scePrintf(const char *, s32);
extern char D_00486DD8[];
int PS2RNA_SetSfreq(void *arg0, s32 arg1) {
    if (0xBB80 % arg1 != 0) {
        scePrintf(D_00486DD8, arg1);
        for (;;) {}
    }
    if (arg1 != 0xBB80) {
        if ((0xBB80 / arg1) & 1) {
            scePrintf(D_00486DD8, arg1);
            for (;;) {}
        }
    }
    *(s32 *)((char *)arg0 + 0x28) = arg1;
    return 0;
}
