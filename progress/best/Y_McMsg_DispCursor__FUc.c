extern "C" {
extern void y_DrawSetting__Fv(void);
extern s32 y_FadeOut__FUcUi(u8, u32);
extern s32 y_FadeIn__FUcUi(u8, u32);
extern void y_FadeInit__Fv(void);
extern void Y_Option_End__Fv(void);
extern void Y_FreeGameFont_End__Fv(void);
extern void Y_InsMessage_End__FUc(u8);
extern void Y_Viewer_Cursor__Fifffff(s32, f32, f32, f32, f32, f32);
}
extern f32 D_004B4974;

int Y_McMsg_DispFadeOut(void) {
    y_DrawSetting__Fv();
    return y_FadeOut__FUcUi(0, 0x18) != 0;
}

int Y_McMsg_DispFadeIn(void) {
    y_DrawSetting__Fv();
    if (y_FadeIn__FUcUi(0, 0x18) != 0) {
        y_FadeInit__Fv();
        return 1;
    }
    return 0;
}

void Y_McMsg_End(void) {
    Y_Option_End__Fv();
    Y_FreeGameFont_End__Fv();
    Y_InsMessage_End__FUc(0);
    Y_InsMessage_End__FUc(1);
}

void Y_McMsg_DispCursor(u8 cursor_no) {
    s32 v = cursor_no;
    f32 t;
    if (v < 0) {
        t = (f32)((v >> 1) | (v & 1));
        t = t + t;
    } else {
        t = (f32)v;
    }
    t = 46.0f * t;
    Y_Viewer_Cursor__Fifffff(1, 768.0f, (68.0f + t) - D_004B4974, 896.0f, 43.0f, 0.5f);
}
