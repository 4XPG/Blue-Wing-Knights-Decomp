extern "C" {

extern struct DZS_VECTOR D_01E5BD80;
extern void sd_call__Fie(int, int, ...);
extern float dzDistanceP2P__FP10DZS_VECTORP10DZS_VECTOR(struct DZS_VECTOR *, struct DZS_VECTOR *);

union SD_STEP { unsigned int l; unsigned short w[2]; unsigned char b[4]; };
struct SD_CORE {
    signed char exist_f;
    signed char disp_f;
    signed char nop_f;
    signed char dummy_f;
    union SD_STEP step;
    float matrix[16] __attribute__((aligned(16)));
    float invmtx[16] __attribute__((aligned(16)));
    struct DZS_VECTOR trans;
    struct DZS_VECTOR trans_v;
    struct DZS_VECTOR dir_heading;
    struct DZS_VECTOR dir_trans;
};

void sd_watch_func__FPvP14_sd_watch_workii(void *wp, struct _sd_watch_work *pInfo, int type, int step)
{
    switch (step) {
    case 0:
        pInfo->wp[0] = 0;
        pInfo->dist[0] = pInfo->clip;
        pInfo->wp[1] = 0;
        pInfo->dist[1] = pInfo->clip;
        pInfo->wp[2] = 0;
        pInfo->dist[2] = pInfo->clip;
        break;
    case 1: {
        struct SD_CORE c;
        float dist;
        switch (type) {
        case 0:
            c = *(struct SD_CORE *)wp;
            break;
        case 2:
            c = *(struct SD_CORE *)wp;
            break;
        }
        dist = dzDistanceP2P__FP10DZS_VECTORP10DZS_VECTOR(&c.trans, &D_01E5BD80);
        if (dist < pInfo->dist[0]) {
            pInfo->wp[1] = pInfo->wp[0];
            pInfo->dist[1] = pInfo->dist[0];
            pInfo->wp[0] = wp;
            pInfo->dist[0] = dist;
        } else if (dist < pInfo->dist[1]) {
            pInfo->wp[2] = pInfo->wp[1];
            pInfo->dist[2] = pInfo->dist[1];
            pInfo->wp[1] = wp;
            pInfo->dist[1] = dist;
        } else if (dist < pInfo->dist[2]) {
            pInfo->wp[2] = wp;
            pInfo->dist[2] = dist;
        }
        break;
    }
    case 2: {
        struct SD_CORE c;
        int i;
        for (i = 0; i < pInfo->num; i++) {
            if (pInfo->wp[i] != 0) {
                switch (type) {
                case 0:
                    c = *(struct SD_CORE *)pInfo->wp[i];
                    break;
                case 2:
                    c = *(struct SD_CORE *)pInfo->wp[i];
                    break;
                }
                if (pInfo->ctrl_label != -1) {
                    sd_call__Fie(pInfo->ctrl_label, i, &c.trans, &c.trans_v);
                    sd_call__Fie(pInfo->start_label, i);
                } else {
                    sd_call__Fie(pInfo->start_label, i, &c.trans, &c.trans_v);
                }
            } else {
                sd_call__Fie(pInfo->stop_label, i);
            }
        }
        break;
    }
    }
}

}
