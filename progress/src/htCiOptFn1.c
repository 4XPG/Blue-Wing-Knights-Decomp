/* identical to dvCiOptFn1 (matched), with its names changed by decompdecomp */
extern s32 htci_getnumtr_upper(void);
extern s32 htci_getnumtr_lower(void);
extern s32 htci_filesize_upper(void);
extern s32 htci_filesize_lower(void);

s32 htCiOptFn1(s32 arg0, s32 arg1)
{
    s32 var_3 = 0;
    s32 var_2 = 0;

    if (arg0 != 0) {
        switch (arg1) {
        case 0xC8:
            var_3 = htci_getnumtr_upper();
            break;
        case 0xC9:
            var_3 = htci_getnumtr_lower();
            break;
        case 0xCA:
        case 0xCC:
            var_3 = htci_filesize_upper();
            break;
        case 0xCB:
        case 0xCD:
            var_3 = htci_filesize_lower();
            break;
        case 0x12B:
            var_3 = 1;
            break;
        default:
            break;
        }
        var_2 = var_3;
    }
    return var_2;
}
