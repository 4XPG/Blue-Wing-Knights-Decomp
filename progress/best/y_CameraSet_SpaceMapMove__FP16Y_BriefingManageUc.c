extern float D_00471A20[];
void y_CameraSet_SpaceMapMove(struct Y_BriefingManage *y_bm, unsigned char no)
{
    float temp_f0;
    float temp_f2;
    float temp_f0_2;
    int temp_3;
    unsigned char *var_7;
    float *var_8;
    int var_9;
    *(int *)((char *)y_bm + 0x2C) = 1;
    *(unsigned char *)((char *)y_bm + 0x30) = no;
    var_7 = (unsigned char *)y_bm;
    var_8 = &D_00471A20[(no & 0xFF) * 2];
    var_9 = 0;
    do {
        temp_3 = var_9 & 0xFF;
        switch (temp_3) {
        case 0:
            temp_f2 = y_bm->camera.x;
            break;
        case 1:
            temp_f2 = y_bm->camera.z;
            break;
        }
        temp_f0 = *var_8;
        if (temp_f0 > temp_f2) {
            *(unsigned char *)((char *)y_bm + temp_3 + 0x35) = 1;
            temp_f0_2 = temp_f0 - temp_f2;
            *(float *)(var_7 + 0x44) = temp_f0_2;
            *(float *)(var_7 + 0x58) = temp_f0_2 / 20.0f;
            *(int *)(var_7 + 0x6C) = 0;
        } else if (temp_f0 < temp_f2) {
            *(unsigned char *)((char *)y_bm + temp_3 + 0x35) = 2;
            temp_f0_2 = temp_f2 - temp_f0;
            *(float *)(var_7 + 0x44) = temp_f0_2;
            *(float *)(var_7 + 0x58) = temp_f0_2 / 20.0f;
            *(int *)(var_7 + 0x6C) = 0;
        } else {
            *(unsigned char *)((char *)y_bm + temp_3 + 0x35) = 0;
            *(float *)(var_7 + 0x44) = 0.0f;
            *(float *)(var_7 + 0x58) = 0.0f;
            *(int *)(var_7 + 0x6C) = 0;
        }
        var_9 = (var_9 + 1) & 0xFF;
        var_8 += 1;
        var_7 += 4;
    } while (var_9 < 2);
}
