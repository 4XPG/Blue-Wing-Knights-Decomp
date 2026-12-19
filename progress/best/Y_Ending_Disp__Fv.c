extern void Y_Ending_ImageDisp(void);
extern float Y_Ending_FontDisp(unsigned char *, float, float, float);
extern char D_0047A400[0x1000];
extern float D_004B47E8;
extern void *D_004B47E4;

int Y_Ending_Disp(void) {
    Y_Ending_ImageDisp();
    if (Y_Ending_FontDisp((unsigned char *)D_004B47E4, 40.0f, *(float *)(D_0047A400 + 0xD70) - D_004B47E8, 0.75f) < 0.0f) {
        return 1 & 0xFF;
    }
    return 0 & 0xFF;
}
