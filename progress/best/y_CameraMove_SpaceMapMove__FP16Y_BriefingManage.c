extern float D_00471A20[];
void y_CameraMove_SpaceMapMove(struct Y_BriefingManage *y_bm) {
    float *var5;
    int i;
    int flag;
    float f3;
    float t;
    if (((s32 *)y_bm)[11] == 0) {
        return;
    }
    flag = 1;
    var5 = (float *)y_bm;
    for (i = 0; i < 2; i++) {
        f3 = i ? ((float *)y_bm)[10] : ((float *)y_bm)[9];
        if (*(u8 *)((char *)y_bm + i + 0x35) == 2) {
            t = var5[27] + 1.0f;
            if (t != 20.0f) {
                var5[27] = t;
                f3 -= var5[22];
                flag = 0;
            } else {
                f3 = D_00471A20[((u8 *)y_bm)[0x30] * 2 + i];
                *(u8 *)((char *)y_bm + i + 0x35) = 0;
            }
        } else if (*(u8 *)((char *)y_bm + i + 0x35) == 1) {
            t = var5[27] + 1.0f;
            if (t != 20.0f) {
                var5[27] = t;
                f3 += var5[22];
                flag = 0;
            } else {
                f3 = D_00471A20[((u8 *)y_bm)[0x30] * 2 + i];
                *(u8 *)((char *)y_bm + i + 0x35) = 0;
            }
        }
        if (i == 1) {
            ((float *)y_bm)[10] = f3;
        } else if (i == 0) {
            ((float *)y_bm)[9] = f3;
        }
        var5++;
    }
    if (flag == 1) {
        ((s32 *)y_bm)[11] = 0;
    }
}
