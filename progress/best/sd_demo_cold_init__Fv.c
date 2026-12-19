extern char D_01E3FEA0[], D_01E3FEBC[], D_01E3FED8[], D_01E3E460[], D_01E3E604[], D_01E3F3D8[], D_01E3FF00[], D_01E40130[];
extern void slot_work_init(struct _slot_work *);
extern void slot_use_mask(struct _slot_work *, s32, s32);
extern void pl2_work_init(struct _pl2_work *);
extern void se_unit_init(struct _se_unit *, struct _slot_work *, s32, struct _pl2_work *);

void sd_demo_cold_init(void) {
    s32 i;
    struct _slot_work *sw;
    struct _pl2_work *pw;
    struct _se_unit *su;

    i = 0;
    sw = (struct _slot_work *)&D_01E3FEA0;
    do {
        slot_work_init(sw);
        i += 1;
        sw += 1;
    } while (i < 3);
    slot_use_mask((struct _slot_work *)&D_01E3FEA0, 0xF, 0);
    slot_use_mask((struct _slot_work *)&D_01E3FEBC, 0xF00, 0);
    slot_use_mask((struct _slot_work *)&D_01E3FED8, 0, 0xFC0);

    i = 0;
    pw = (struct _pl2_work *)&D_01E3FF00;
    su = (struct _se_unit *)&D_01E3E460;
    pl2_work_init(pw);
    do {
        se_unit_init(su, (struct _slot_work *)&D_01E3FEA0, 1, pw);
        i += 1;
        pw += 1;
        su += 1;
    } while (i < 7);

    i = 7;
    pw = (struct _pl2_work *)&D_01E40130;
    su = (struct _se_unit *)&D_01E3E604;
    do {
        pl2_work_init(pw);
        se_unit_init(su, (struct _slot_work *)&D_01E3FEBC, 1, pw);
        i += 1;
        pw += 1;
        su += 1;
    } while (i < 0x42);

    i = 0x42;
    su = (struct _se_unit *)&D_01E3F3D8;
    do {
        se_unit_init(su, (struct _slot_work *)&D_01E3FED8, 0, 0);
        i += 1;
        su += 1;
    } while (i < 0x70);
}
