struct YCamView {
    u8 _pad00[0x10];
    float thr0;
    float thr1;
    u8 _pad18[0x08];
    float thr2;
    float thr3;
    float thr4;
    s32 w2C;
    u8 b30;
    u8 _pad31;
    u8 b32[5];
    u8 _pad37;
    float f38[5];
    float f4C[5];
    s32 w60[5];
};
extern float D_00471780[];

void y_CameraSet_SpaceOperating(struct Y_BriefingManage *y_bm, unsigned char no)
{
    struct YCamView &cam = *(struct YCamView *)y_bm;
    float *p = D_00471780 + no * 5;
    int i;
    cam.b30 = no;
    cam.w2C = 1;
    for (i = 0; i < 5; i = (i + 1) & 0xFF) {
        float pos = p[i];
        float thr;
        float d;
        switch (i) {
        case 0:
            thr = cam.thr0;
            break;
        case 1:
            thr = cam.thr1;
            break;
        case 2:
            thr = cam.thr2;
            break;
        case 3:
            thr = cam.thr3;
            break;
        case 4:
            thr = cam.thr4;
            break;
        }
        if (pos > thr) {
            d = pos - thr;
            cam.b32[i] = 1;
            cam.f38[i] = d;
            cam.f4C[i] = d / 20.0f;
            cam.w60[i] = 0;
        } else if (pos < thr) {
            d = thr - pos;
            cam.b32[i] = 2;
            cam.f38[i] = d;
            cam.f4C[i] = d / 20.0f;
            cam.w60[i] = 0;
        } else {
            cam.b32[i] = 0;
            cam.f38[i] = 0.0f;
            cam.f4C[i] = 0.0f;
            cam.w60[i] = 0;
        }
    }
}
