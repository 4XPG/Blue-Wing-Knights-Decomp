struct B_ACCEL_MOVE_INFO;
float B_GetAccelMove(struct B_ACCEL_MOVE_INFO *);
int B_IsAccelMoveEnd(struct B_ACCEL_MOVE_INFO *);
#define F170(p) (*(float *)((char *)(p) + 0x170))
#define F174(p) (*(float *)((char *)(p) + 0x174))
#define F178(p) (*(float *)((char *)(p) + 0x178))
#define P50(p) (*(void **)((char *)(p) + 0x50))
#define P238(p) (*(void **)((char *)(p) + 0x238))
#define A4(p) (*(struct B_ACCEL_MOVE_INFO **)((char *)(p) + 0x4))
#define A8(p) (*(struct B_ACCEL_MOVE_INFO **)((char *)(p) + 0x8))
#define AC(p) (*(struct B_ACCEL_MOVE_INFO **)((char *)(p) + 0xC))
int _m26RoboTransformToAircraft()
{
    float wk[4];
    float *var_3_2;
    f32 var_f0;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f1_4;
    struct B_ACCEL_MOVE_INFO *temp_16;
    void *temp_head;
    void *temp_body;
    void *temp_16_3;
    void *temp_bodyex;
    void *temp_2;
    s32 i;
    s32 var_2;
    unsigned char *var_3;
    void **var_16;
    void *pHand[2];
    temp_head = *(void **)0x01E57F10;
    temp_body = *(void **)0x01E57F14;
    temp_bodyex = P238(temp_body);
    var_3 = (unsigned char *)pHand;
    var_2 = 8;
    if (var_3 != NULL) {
        do {
            *var_3 = 0;
            var_2 -= 1;
            var_3 += 1;
        } while (var_2 != 0);
    }
    pHand[0] = *(void **)0x01E57F18;
    pHand[1] = *(void **)0x01E57F1C;
    var_f1 = F170(temp_head) + B_GetAccelMove(A4(P238(temp_head)));
    F170(temp_head) = var_f1;
    if (var_f1 < -3.1415927f) {
        do {
            var_f1 = F170(temp_head) + 6.2831855f;
            F170(temp_head) = var_f1;
        } while (var_f1 < -3.1415927f);
    }
    if (!(var_f1 < 3.1415927f)) {
        do {
            var_f1 = F170(temp_head) - 6.2831855f;
            F170(temp_head) = var_f1;
        } while (!(var_f1 < 3.1415927f));
    }
    i = 0;
    var_16 = (void **)pHand;
    do {
        var_f0 = F170(*var_16) + B_GetAccelMove(A4(P238(*var_16)));
        F170(*var_16) = var_f0;
        if (var_f0 < -3.1415927f) {
            temp_2 = *var_16;
            var_3_2 = (float *)temp_2 + 0x170 / 4;
            do {
                *var_3_2 += 6.2831855f;
                var_f0 = F170(*var_16);
            } while (var_f0 < -3.1415927f);
        }
        if (!(var_f0 < 3.1415927f)) {
            temp_2 = *var_16;
            var_3_2 = (float *)temp_2 + 0x170 / 4;
            do {
                *var_3_2 -= 6.2831855f;
                var_f0 = F170(*var_16);
            } while (!(var_f0 < 3.1415927f));
        }
        i += 1;
        var_16 += 1;
    } while (i < 2);
    temp_16_3 = P50(temp_bodyex);
    var_f1_2 = F170(temp_body) + B_GetAccelMove(A4(temp_16_3));
    F170(temp_body) = var_f1_2;
    if (var_f1_2 < -3.1415927f) {
        do {
            var_f1_2 = F170(temp_body) + 6.2831855f;
            F170(temp_body) = var_f1_2;
        } while (var_f1_2 < -3.1415927f);
    }
    if (!(var_f1_2 < 3.1415927f)) {
        do {
            var_f1_2 = F170(temp_body) - 6.2831855f;
            F170(temp_body) = var_f1_2;
        } while (!(var_f1_2 < 3.1415927f));
    }
    var_f1_3 = F174(temp_body) + B_GetAccelMove(A8(temp_16_3));
    F174(temp_body) = var_f1_3;
    if (var_f1_3 < -3.1415927f) {
        do {
            var_f1_3 = F174(temp_body) + 6.2831855f;
            F174(temp_body) = var_f1_3;
        } while (var_f1_3 < -3.1415927f);
    }
    if (!(var_f1_3 < 3.1415927f)) {
        do {
            var_f1_3 = F174(temp_body) - 6.2831855f;
            F174(temp_body) = var_f1_3;
        } while (!(var_f1_3 < 3.1415927f));
    }
    temp_16 = AC(temp_16_3);
    var_f1_4 = F178(temp_body) + B_GetAccelMove(temp_16);
    F178(temp_body) = var_f1_4;
    if (var_f1_4 < -3.1415927f) {
        do {
            var_f1_4 = F178(temp_body) + 6.2831855f;
            F178(temp_body) = var_f1_4;
        } while (var_f1_4 < -3.1415927f);
    }
    if (!(var_f1_4 < 3.1415927f)) {
        do {
            var_f1_4 = F178(temp_body) - 6.2831855f;
            F178(temp_body) = var_f1_4;
        } while (!(var_f1_4 < 3.1415927f));
    }
    (void)wk;
    return B_IsAccelMoveEnd(temp_16) == 1;
}
