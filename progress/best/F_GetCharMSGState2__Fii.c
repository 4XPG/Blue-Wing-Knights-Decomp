typedef int s32;
extern int *D_004B2904;
extern unsigned char *D_0047A410;
extern int setAwacsMSG(int,int,int,int);
extern int getCharMSGState2(int,int);
extern void set2DDrawSetting(void);
extern void dzSetRenderState(int,unsigned int);
extern void drawCharMSG(void);
int F_GetAwacsMSGPermission(void) { return D_004B2904[1] >= 0x5A; }
int F_SetAwacsMSG(int msg,int pilot1,int pilot2,int objClass) {
    if (D_0047A410[1] == 0x27) return 1;
    return setAwacsMSG(msg,pilot1,pilot2,objClass);
}
int F_GetCharMSGState2(int index,int pri) {
    if (pri < 0) pri=0;
    else if (pri >= 3) pri=2;
    return getCharMSGState2(index,pri);
}
void F_DrawCharMSG(void) {
    float tempAlphaRate;
    set2DDrawSetting();
    dzSetRenderState(3,2);
    tempAlphaRate=*(volatile float*)0x01ECE0C8;
    *(volatile float*)0x01ECE0C8=1.0f;
    drawCharMSG();
    *(volatile float*)0x01ECE0C8=tempAlphaRate;
}
