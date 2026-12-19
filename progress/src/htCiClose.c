extern s32 SRD_SceClose(s32);
extern s32 SRD_SetHistory(s32);
extern s32 htCiStopTr(void);
extern s32 htci_free(void *);
extern s32 scePrintf(const char *, ...);
extern s32 D_0042EEC4[3];
extern char D_004862F8[];
s32 htCiClose(void *arg0) {
    s32 result;
    if (arg0 != 0) {
        if (*(u8 *)((char *)arg0 + 2) >= 2) htCiStopTr();
        if (*(s8 *)((char *)arg0 + 1) == 0) {
            SRD_SetHistory(0x5000);
            result = SRD_SceClose(*(s32 *)((char *)arg0 + 0x18));
            SRD_SetHistory(0x5001);
            if (result < 0 && D_0042EEC4[0] == 0) scePrintf(D_004862F8);
        }
        *(s8 *)arg0 = 0;
        return htci_free(arg0);
    }
}
