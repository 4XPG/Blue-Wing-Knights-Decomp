extern void SRD_SetHistory(s32);
extern s32 sceCdLayerSearchFile(s32, s32, s32);
extern s32 D_0042DC0C[4];

s32 dvCiCdSearchFile(s32 arg0, s32 arg1) {
    s32 res;
    SRD_SetHistory(0x8000);
    res = sceCdLayerSearchFile(arg0, arg1, D_0042DC0C[0]);
    SRD_SetHistory(0x8001);
    return res;
}
