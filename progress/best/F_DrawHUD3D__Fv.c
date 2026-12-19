extern "C" int getCharMSGState2__Fii(int group, int pri);
extern "C" int F_GetCharMSGState2__Fii(int index, int pri) {
    if (pri < 0) pri = 0;
    else if (pri >= 3) pri = 2;
    return getCharMSGState2__Fii(index, pri);
}

extern "C" void set3DDrawSetting__Fv(void);
extern "C" void dzSetRenderState__F18_DZRENDERSTATETYPEUi(int, unsigned int);
extern "C" void drawSpaceDEGMeter__Fv(void);
extern "C" void F_DrawHUD3D__Fv(void) {
    set3DDrawSetting__Fv();
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(3, 2);
    if (*(volatile s32*)0x01ECE0C4 == 1) {
        drawSpaceDEGMeter__Fv();
    }
}
