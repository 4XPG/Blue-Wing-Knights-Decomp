extern "C" unsigned char Y_FreeGame_AcSelect__Fv(void);
extern void y_DrawSetting__Fv(void);
extern void y_AdventureInit__Fv(void);
extern u8 *D_0047A408;
extern "C" unsigned char Y_FreeGame_AcSelect__Fv(void) {
    y_DrawSetting__Fv();
    if (D_0047A408[2] == 0) y_AdventureInit__Fv();
    return 0;
}
