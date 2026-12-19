extern void dvci_get_fstate(s32, s32 *);
extern void dvci_conv_fname(s32, s8 *);
extern void SRD_SetHistory(s32);
extern s32 sceCdSync(s32);
extern s32 dvCiCdSearchFile(s32 *, s8 *);
extern s8 D_0042E7C0[16];

s32 dvCiIsExistFile(s32 arg0) {
    s32 fstate[12];
    s32 res;
    res = 0;
    if (arg0 != 0) {
        dvci_get_fstate(arg0, fstate);
        if (fstate[1] != 0 || (dvci_conv_fname(arg0, D_0042E7C0), SRD_SetHistory(0x8100), sceCdSync(0), SRD_SetHistory(0x8101), res = dvCiCdSearchFile(fstate, D_0042E7C0), res != 0)) {
            res = 1;
        }
    }
    return res;
}
