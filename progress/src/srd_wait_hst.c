extern s32 SRD_SetHistory(s32);
extern s32 SRD_SceIoctl(s32, s32, void *);
extern s32 scePrintf(char *);
extern void srd_wait(void);
extern char D_00485728[16];

void srd_wait_hst(void *arg0) {
    s32 sp0;
    s32 temp_16;
    s32 var_18;
    sp0 = 1;
    var_18 = 0;
    while (sp0 == 1) {
        SRD_SetHistory(0x1100);
        temp_16 = SRD_SceIoctl(*(s32 *)((char *)arg0 + 0x30), 1, &sp0);
        SRD_SetHistory(0x1101);
        if (temp_16 < 0) {
            *(s8 *)((char *)arg0 + 2) = 9;
            *(s32 *)((char *)arg0 + 0x34) = temp_16;
            break;
        }
        var_18++;
        srd_wait();
        if (var_18 > 0x9000) {
            scePrintf(D_00485728);
            break;
        }
    }
}
