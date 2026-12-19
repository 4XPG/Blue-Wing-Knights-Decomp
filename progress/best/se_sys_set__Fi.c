extern "C" void se_unit_set__FP8_se_uniti(void *, int);
extern char D_1E25F00[], D_1E25F3C[], D_1E25F78[], D_1E25FB4[], D_1E25FF0[];
extern char D_1E2602C[], D_1E26068[], D_1E260A4[], D_1E260E0[], D_1E2611C[];
extern char D_1E26158[], D_1E26194[], D_1E261D0[], D_1E2620C[], D_1E26248[];
extern char D_1E26284[], D_1E262C0[], D_1E262FC[], D_1E26338[], D_1E26374[];
extern char D_1E263B0[], D_1E263EC[], D_1E26428[], D_1E26464[], D_1E264A0[];
extern char D_1E264DC[], D_1E26518[], D_1E26554[], D_1E26590[], D_1E265CC[];
extern char D_1E26608[], D_1E26644[], D_1E26680[], D_1E266BC[], D_1E266F8[];
extern char D_1E26734[], D_1E26770[], D_1E267AC[], D_1E267E8[];

extern "C" int se_sys_set__Fi(int mode) {
    int i = 0;
    char *p = D_1E25F00;
    do {
        se_unit_set__FP8_se_uniti(p, 0);
        i++;
        p += 0x3C;
    } while (i < 0x27);
    if (mode == 0) {
        se_unit_set__FP8_se_uniti(D_1E25F3C, 0);
        se_unit_set__FP8_se_uniti(D_1E25F78, 4);
        se_unit_set__FP8_se_uniti(D_1E25FB4, 2);
        se_unit_set__FP8_se_uniti(D_1E25FF0, 3);
        se_unit_set__FP8_se_uniti(D_1E2602C, 1);
        se_unit_set__FP8_se_uniti(D_1E26068, 9);
        se_unit_set__FP8_se_uniti(D_1E260A4, 0xC);
        se_unit_set__FP8_se_uniti(D_1E260E0, 0xA);
        se_unit_set__FP8_se_uniti(D_1E2611C, 0xB);
        se_unit_set__FP8_se_uniti(D_1E26158, 7);
        se_unit_set__FP8_se_uniti(D_1E26194, 6);
        se_unit_set__FP8_se_uniti(D_1E261D0, 0x15);
        se_unit_set__FP8_se_uniti(D_1E2620C, 0xA);
        se_unit_set__FP8_se_uniti(D_1E26248, 6);
        se_unit_set__FP8_se_uniti(D_1E26284, 6);
        se_unit_set__FP8_se_uniti(D_1E262C0, 7);
        se_unit_set__FP8_se_uniti(D_1E262FC, 0x10);
        se_unit_set__FP8_se_uniti(D_1E26338, 0x11);
        se_unit_set__FP8_se_uniti(D_1E26374, 0x12);
        se_unit_set__FP8_se_uniti(D_1E263B0, 0x13);
        se_unit_set__FP8_se_uniti(D_1E263EC, 0x14);
    } else {
        se_unit_set__FP8_se_uniti(D_1E26428, 0x23);
        se_unit_set__FP8_se_uniti(D_1E26464, 0x61);
        se_unit_set__FP8_se_uniti(D_1E264A0, 0x60);
        se_unit_set__FP8_se_uniti(D_1E26644, 0x2C);
        se_unit_set__FP8_se_uniti(D_1E26680, 0x2B);
        se_unit_set__FP8_se_uniti(D_1E26518, 0x24);
        se_unit_set__FP8_se_uniti(D_1E26554, 0x27);
        se_unit_set__FP8_se_uniti(D_1E264DC, 0x2A);
        se_unit_set__FP8_se_uniti(D_1E26590, 0x2A);
        se_unit_set__FP8_se_uniti(D_1E265CC, 0x25);
        se_unit_set__FP8_se_uniti(D_1E26608, 0x26);
        se_unit_set__FP8_se_uniti(D_1E266BC, 0x2D);
        se_unit_set__FP8_se_uniti(D_1E266F8, 0x2F);
        se_unit_set__FP8_se_uniti(D_1E26734, 0x25);
        se_unit_set__FP8_se_uniti(D_1E26770, 0x25);
        se_unit_set__FP8_se_uniti(D_1E267AC, 0x28);
        se_unit_set__FP8_se_uniti(D_1E267E8, 0x24);
    }
    return mode;
}
