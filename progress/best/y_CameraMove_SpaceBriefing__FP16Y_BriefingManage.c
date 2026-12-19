extern float D_00471A00[];
extern float D_00471A20[];

struct YBM_CamView {
    unsigned char _pad0[0x10];
    float f10;
    float f14;
    float _f18[2];
    float f20;
    float f24;
    float f28;
    s32 unk2C;
    u8 unk30;
    u8 unk31;
    u8 flags[5];
    unsigned char _pad37[0x15];
    float arr4C[5];
    float arr60[5];
};

void y_CameraMove_SpaceBriefing(struct Y_BriefingManage *y_bm)
{
    int i;
    float tmp;
    float status;
    int move_check_f;
    struct YBM_CamView *camera;
    float *q;

    camera = (struct YBM_CamView *)&y_bm->camera;
    move_check_f = 1;
    if (camera->unk2C != 0) {
        i = 0;
        q = (float *)camera;
        do {
            if (i < 3) {
                status = D_00471A00[camera->unk30 * 3 + i];
            } else {
                status = D_00471A20[camera->unk31 * 2 + i - 3];
            }
            if (i == 4) {
                tmp = camera->f28;
            } else if (i == 3) {
                tmp = camera->f24;
            } else if (i == 2) {
                tmp = camera->f20;
            } else if (i == 1) {
                tmp = camera->f14;
            } else if (i == 0) {
                tmp = camera->f10;
            }
            switch (camera->flags[i]) {
            case 1:
                q[24] += 1.0f;
                if (q[24] != 20.0f) {
                    move_check_f = 0;
                    tmp = tmp + q[19];
                } else {
                    camera->flags[i] = 0;
                    tmp = status;
                }
                break;
            case 2:
                q[24] += 1.0f;
                if (q[24] != 20.0f) {
                    move_check_f = 0;
                    tmp = tmp - q[19];
                } else {
                    camera->flags[i] = 0;
                    tmp = status;
                }
                break;
            }
            if (i == 4) {
                camera->f28 = tmp;
            } else if (i == 3) {
                camera->f24 = tmp;
            } else if (i == 2) {
                camera->f20 = tmp;
            } else if (i == 1) {
                camera->f14 = tmp;
            } else if (i == 0) {
                camera->f10 = tmp;
            }
            i++;
            q++;
        } while (i < 5);
        if (move_check_f == 1) {
            camera->unk2C = 0;
        }
    }
}
