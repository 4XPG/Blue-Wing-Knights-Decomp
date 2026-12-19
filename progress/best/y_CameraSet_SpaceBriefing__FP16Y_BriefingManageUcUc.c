extern float D_00471A00[];
extern float D_00471A20[];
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
    u8 b31;
    u8 b32[5];
};
void y_CameraSet_SpaceBriefing(struct Y_BriefingManage *y_bm, unsigned char no1, unsigned char no2) {
    struct YCamView &cam = *(struct YCamView *)y_bm;
    unsigned char i;
    float *q = (float *)y_bm;
    float *p1 = D_00471A00 + no1 * 3;
    float *p2 = D_00471A20 + no2 * 2;
    cam.b30 = no1;
    cam.b31 = no2;
    cam.w2C = 1;
    for (i = 0; i < 5; i++) {
        float pos;
        float thr;
        float d;
        if (i < 3)
            pos = *p1;
        else
            pos = *p2;
        if (i == 4)
            thr = cam.thr4;
        else if (i == 3)
            thr = cam.thr3;
        else if (i == 2)
            thr = cam.thr2;
        else if (i == 1)
            thr = cam.thr1;
        else if (i == 0)
            thr = cam.thr0;
        if (pos > thr) {
            d = pos - thr;
            cam.b32[i] = 1;
            q[14] = d;
            q[19] = d / 20.0f;
            ((s32 *)q)[24] = 0;
        } else if (pos < thr) {
            d = thr - pos;
            cam.b32[i] = 2;
            q[14] = d;
            q[19] = d / 20.0f;
            ((s32 *)q)[24] = 0;
        } else {
            cam.b32[i] = 0;
            ((s32 *)q)[14] = 0;
            ((s32 *)q)[19] = 0;
            ((s32 *)q)[24] = 0;
        }
        p1++;
        p2++;
        q++;
    }
}
