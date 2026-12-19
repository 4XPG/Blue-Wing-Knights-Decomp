extern "C" void dzSetTextureNum__FUiUi(unsigned int, unsigned int);
extern "C" void dzSetVertexShader__FUi(unsigned int);
extern "C" void dzSetRenderState__F18_DZRENDERSTATETYPEUi(int, unsigned int);
extern "C" void dzBegin__F16_DZPRIMITIVETYPE(int);
extern "C" void dzEnd__Fv(void);
extern "C" void dzSetVertexData4f__F13_DZVSREGISTERffff(int, float, float, float, float);

extern "C" void Y_McMsg_WindowDisp__Ffffff(float x, float y, float w, float h, float rate)
{
    float win_w;
    float win_h;
    struct DZS_POINT2 win_line[8][2];
    unsigned char i;
    unsigned char *p;
    int n;
    win_w = w * rate;
    win_h = h * rate;
    dzSetTextureNum__FUiUi(0, -1);
    dzSetVertexShader__FUi(0x44);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(2, 1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(3, 0);
    dzBegin__F16_DZPRIMITIVETYPE(6);
    dzSetVertexData4f__F13_DZVSREGISTERffff(3, 0.25f, 0.5f, 0.5f, 0.5f * rate);
    dzSetVertexData4f__F13_DZVSREGISTERffff(-1, x, y, 0.0f, 1.0f);
    dzSetVertexData4f__F13_DZVSREGISTERffff(-1, x + win_w, y + win_h, 0.0f, 1.0f);
    dzEnd__Fv();
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(2, 0);
    p = (unsigned char *)win_line;
    n = sizeof(win_line);
    if (p != 0) {
        do {
            *p = 0;
            n--;
            p++;
        } while (n != 0);
    }
    win_line[0][0].x = x - 2.0f;
    win_line[0][0].y = y - 2.0f;
    win_line[0][1].x = x - 2.0f + (3.0f + w) * rate;
    win_line[0][1].y = y - 2.0f;
    win_line[1][0].x = x - 1.0f;
    win_line[1][0].y = y - 1.0f;
    win_line[1][1].x = x - 1.0f + (1.0f + w) * rate;
    win_line[1][1].y = y - 1.0f;
    win_line[2][0].x = x - 2.0f;
    win_line[2][0].y = y - 2.0f;
    win_line[2][1].x = x - 2.0f;
    win_line[2][1].y = y - 2.0f + (3.0f + h) * rate;
    win_line[3][0].x = x - 1.0f;
    win_line[3][0].y = y - 1.0f;
    win_line[3][1].x = x - 1.0f;
    win_line[3][1].y = y - 1.0f + (1.0f + h) * rate;
    win_line[4][0].x = x - 2.0f + (3.0f + w) * rate;
    win_line[4][0].y = y - 2.0f;
    win_line[4][1].x = x - 2.0f + (3.0f + w) * rate;
    win_line[4][1].y = y - 2.0f + (3.0f + h) * rate;
    win_line[5][0].x = x - 1.0f + (1.0f + w) * rate;
    win_line[5][0].y = y - 1.0f;
    win_line[5][1].x = x - 1.0f + (1.0f + w) * rate;
    win_line[5][1].y = y - 1.0f + (1.0f + h) * rate;
    win_line[6][0].x = x - 2.0f;
    win_line[6][0].y = y - 2.0f + (3.0f + h) * rate;
    win_line[6][1].x = x - 2.0f + (3.0f + w) * rate;
    win_line[6][1].y = y - 2.0f + (3.0f + h) * rate;
    win_line[7][0].x = x - 1.0f;
    win_line[7][0].y = y - 1.0f + (1.0f + h) * rate;
    win_line[7][1].x = x - 1.0f + (1.0f + w) * rate;
    win_line[7][1].y = y - 1.0f + (1.0f + h) * rate;
    dzSetVertexShader__FUi(0x44);
    dzSetTextureNum__FUiUi(0, -1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(2, 1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(3, 0);
    dzBegin__F16_DZPRIMITIVETYPE(1);
    dzSetVertexData4f__F13_DZVSREGISTERffff(3, 0.5f, 1.0f, 0.2f, 0.25f * rate);
    for (i = 0; i < 8; i++) {
        dzSetVertexData4f__F13_DZVSREGISTERffff(-1, win_line[i][0].x, win_line[i][0].y, 0.0f, 1.0f);
        dzSetVertexData4f__F13_DZVSREGISTERffff(-1, win_line[i][1].x, win_line[i][1].y, 0.0f, 1.0f);
    }
    dzEnd__Fv();
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(2, 0);
}
