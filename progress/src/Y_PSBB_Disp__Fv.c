extern "C" {
extern void y_DrawSetting__Fv(void);
extern s32 y_FadeOut__FUcUi(u8, u32);
extern void Y_Option_Disp__Fv(void);
extern void Y_Option_ModeDisp__FPc(char *);
extern void Y_InsMessage_Init__FUcPc(u8, char *);
extern void y_FilterDisp__Ff(f32);
extern void Y_PSBB_WindowDisp__Ffffff(f32, f32, f32, f32, f32);
extern void Y_PSBB_MessageDisp__FUs(u16);
}
extern char D_004B0EA8[16];
extern char D_004B0EC0[16];
extern u8 D_004B4984;

int Y_PSBB_DispFadeOut(void) {
    y_DrawSetting__Fv();
    return y_FadeOut__FUcUi(0, 0x18) != 0;
}

void Y_PSBB_Disp(void) {
    y_DrawSetting__Fv();
    Y_Option_Disp__Fv();
    Y_Option_ModeDisp__FPc(D_004B0EA8);
}

void Y_PSBB_MsgOnly_Init(void) {
    D_004B4984 = 0;
    Y_InsMessage_Init__FUcPc(0, D_004B0EC0);
}

void Y_PSBB_Msg_Request(u8 index) {
    u8 n = index;
    y_FilterDisp__Ff(0.75f);
    Y_PSBB_WindowDisp__Ffffff(65.0f, 80.0f, 508.0f, 280.0f, 1.0f);
    Y_PSBB_MessageDisp__FUs(n);
}
