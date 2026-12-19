extern void dzMemoryManageFree(struct DZS_MEMORY_MANAGER *, void *);
extern void tef_ReleaseCrystalCrash(void);
extern void tef_ReleaseKirakira(void);
extern void dzPackSetCurrentGroup(const char *);
extern char *nGameMainGetMissionPackGroupName(void);
extern int sprintf(char *, const char *, ...);
extern void dzPackRegistFile(void **, const char *);
extern void tef_RegistCrystalCrash(void);
extern void tef_RegistKirakira(void);
extern void F_SetCharMSGPilot(int);
extern void tef_DrawCrystalCrash(void);
extern void tef_DrawKirakira(void);

struct DZS_MEMORY_MANAGER *D_004B32D8;
extern void *D_1EBD390[4];
extern const char D_004935A0[];

extern "C" s32 nMission29CheckAreaOut__FP8OBJ_CORE(struct OBJ_CORE *p) {
    return 0;
}

extern "C" void nMission29Release__Fv(void) {
    int i;
    for (i = 0; i < 4; i++) {
        dzMemoryManageFree(D_004B32D8, D_1EBD390[i]);
    }
    tef_ReleaseCrystalCrash();
    tef_ReleaseKirakira();
}

extern "C" void nMission29Regist__Fv(void) {
    char fileName[48];
    int i;
    dzPackSetCurrentGroup(nGameMainGetMissionPackGroupName());
    for (i = 0; i < 4; i++) {
        sprintf(fileName, D_004935A0, i);
        dzPackRegistFile(&D_1EBD390[i], fileName);
        D_1EBD390[i] = 0;
    }
    tef_RegistCrystalCrash();
    tef_RegistKirakira();
    F_SetCharMSGPilot(0x13);
}

extern "C" void nMission29Draw__FSc(signed char flag) {
    if (flag == 1) {
        tef_DrawCrystalCrash();
        tef_DrawKirakira();
    }
}
