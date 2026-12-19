extern int D_004B2904[];
extern signed char *D_0047A410;
extern int setAwacsMSG__Fiiii(int,int,int,int);
extern int getCharMSGState2__Fii(int,int);
extern void set2DDrawSetting__Fv(void);
extern void dzSetRenderState__F18_DZRENDERSTATETYPEUi(int,unsigned int);
extern void drawCharMSG__Fv(void);
extern "C" {
int F_GetAwacsMSGPermission__Fv(void) { return D_004B2904[1] >= 0x5A; }
int F_SetAwacsMSG__F6F_CMSGiii(int msg,int pilot1,int pilot2,int objClass) {
    if (D_0047A410[1] == 0x27) return 1;
    return setAwacsMSG__Fiiii(msg,pilot1,pilot2,objClass);
}
int F_GetCharMSGState2__Fii(int index,int pri) {
    if (pri < 0) pri=0;
    else if (pri >= 3) pri=2;
    return getCharMSGState2__Fii(index,pri);
}
void F_DrawCharMSG__Fv(void) {
    float tempAlphaRate;
    set2DDrawSetting__Fv();
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(3,2);
    tempAlphaRate=*(volatile float*)0x01ECE0C8;
    *(volatile unsigned int*)0x01ECE0C8=0x3F800000;
    drawCharMSG__Fv();
    *(volatile float*)0x01ECE0C8=tempAlphaRate;
}
}
