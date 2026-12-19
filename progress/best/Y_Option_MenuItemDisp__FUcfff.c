struct S_D_0047A450_0 {
    u8 _pad[0xD2];
    u8 unk_D2;
};
extern struct S_D_0047A450_0 *D_0047A450;
extern const unsigned char *D_004778E0[];
extern const unsigned char *D_00477960[];
extern const unsigned char *D_004779E0[];
extern const unsigned char *D_00477A60[];
extern const unsigned char *D_00477AE0[];
extern const unsigned char *D_00477B60[];
extern void Y_Viewer_StringsDisp(const unsigned char *, unsigned char, float, float, float);

void Y_Option_MenuItemDisp(unsigned char str_no, float x, float y, float rate)
{
    s32 lang = D_0047A450->unk_D2;
    do {
    if (lang == 5)
        Y_Viewer_StringsDisp(D_00477B60[str_no], 0, x, y, rate);
    else if (lang == 4)
        Y_Viewer_StringsDisp(D_00477AE0[str_no], 0, x, y, rate);
    else if (lang == 3)
        Y_Viewer_StringsDisp(D_00477A60[str_no], 0, x, y, rate);
    else if (lang == 2)
        Y_Viewer_StringsDisp(D_004779E0[str_no], 0, x, y, rate);
    else if (lang == 0)
        Y_Viewer_StringsDisp(D_004778E0[str_no], 0, x, y, rate);
    else
        Y_Viewer_StringsDisp(D_00477960[str_no], 0, x, y, rate);
    } while (0);
}
