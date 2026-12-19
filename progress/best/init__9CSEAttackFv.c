extern "C" void slot_work_init__FP10_slot_work(struct _slot_work *);
extern "C" void slot_use_mask__FP10_slot_workii(struct _slot_work *, int, int);
extern "C" void se_unit_init__FP8_se_unitP10_slot_workiP9_pl2_work(struct _se_unit *, struct _slot_work *, int, struct _pl2_work *);
extern struct _slot_work D_1E25310[19];
extern struct _slot_work D_1E2532C[19];
extern "C" int init__9CSEAttackFv(struct CSEAttack *t) {
    s32 i;
    struct _slot_work *w;
    struct _se_unit *u = t->se;
    for (i = 0, w = D_1E25310; i < 19; i++, w++) slot_work_init__FP10_slot_work(w);
    slot_use_mask__FP10_slot_workii(D_1E2532C, 0, 0x100000);
    slot_use_mask__FP10_slot_workii(D_1E25310, 0x300000, 0);
    for (i = 0; i < 10; i++, u++) {
        switch (i) {
        case 0:
        case 1: se_unit_init__FP8_se_unitP10_slot_workiP9_pl2_work(u, D_1E2532C, 0, 0); break;
        default: se_unit_init__FP8_se_unitP10_slot_workiP9_pl2_work(u, D_1E25310, 0, 0); break;
        }
    }
    return 0;
}
