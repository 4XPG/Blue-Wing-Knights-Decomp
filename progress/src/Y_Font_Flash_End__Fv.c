/* identical to Y_Font_Normal_End__Fv (matched), with its names changed by decompdecomp */

extern "C" void dzEnd__Fv(void);
extern "C" void dzSetRenderState__F18_DZRENDERSTATETYPEUi(int, unsigned int);
extern "C" void dzSetVertexShader__FUi(unsigned int);
extern "C" void dzSetTextureNum__FUiUi(unsigned int, unsigned int);
extern "C" void dzBegin__F16_DZPRIMITIVETYPE(int);
extern "C" void Y_Font_Flash_End__Fv(void) {
    dzEnd__Fv();
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(2, 0);
}
extern "C" void Y_Font_Normal_Begin__Fv(void) {
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(2, 1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(3, 0);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(0xE, 6);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(0xF, 0);
    dzSetVertexShader__FUi(0x144);
    dzSetTextureNum__FUiUi(0, 0);
    dzBegin__F16_DZPRIMITIVETYPE(6);
}
extern "C" void Y_Font_Flash_Begin__Fv(void) {
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(2, 1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(3, 2);
    dzSetVertexShader__FUi(0x144);
    dzSetTextureNum__FUiUi(0, 0);
    dzBegin__F16_DZPRIMITIVETYPE(6);
}
extern u8 D_4B47F0[];
extern s32 D_1EE9300[];
extern "C" void Y_Font_FlashInit__FUc(unsigned char no) {
    D_4B47F0[no] = 0;
    D_1EE9300[no] = 0;
}
