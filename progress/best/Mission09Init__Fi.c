extern void M09DrawRay();
extern "C" void Mission09Draw__FSc(s64 arg0) {
    s8 v = (s8)((arg0 << 0x38) >> 0x38);
    if (v == 0) M09DrawRay();
}

extern s8 D_004B4420, D_004B4424, D_004B4434;
extern s16 D_004B4428;
extern s32 D_004B442C;
extern void t_InitPath();
extern void t_InitPathObjWork();
extern void nWorldObjectRegistLabelData(struct WORLD_OBJECT_LABEL_DATA *);
extern struct WORLD_OBJECT_LABEL_DATA D_0046F260[2];
extern void *D_004B2904;
extern void M09InitAdd();
extern void M09InitMessage();
extern void M09InitACForMission();
extern "C" void Mission09Init__Fi(s32 flag) {
    if (flag == 0) {
        D_004B4420 = 0;
        D_004B4424 = 0;
        D_004B4428 = 0;
        D_004B442C = 0;
        t_InitPath();
        t_InitPathObjWork();
        nWorldObjectRegistLabelData(&D_0046F260[0]);
    }
    if (flag == 1) {
        D_004B4434 = 0;
        ((s32 *)D_004B2904)[3] += 0x64;
        *(u8 *)((char *)D_004B2904 + 2) = 1;
        M09InitAdd();
        M09InitMessage();
        M09InitACForMission();
    }
}
