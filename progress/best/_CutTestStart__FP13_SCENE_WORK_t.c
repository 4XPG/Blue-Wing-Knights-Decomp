extern void S_InitPath(void);
extern void S_PackSetCurrentGroup(void);
extern void S_RegistPathFileFromPack2(char *);
extern char D_00493460[16];
extern "C" void nScene38Regist__Fv(void) {
    S_InitPath();
    S_PackSetCurrentGroup();
    S_RegistPathFileFromPack2(D_00493460);
}

extern void F_SetCharMSGForce(int);
extern "C" int _CutTestStart__FP13_SCENE_WORK_t(void) {
    F_SetCharMSGForce(0xC);
    F_SetCharMSGForce(0xD);
    F_SetCharMSGForce(0xE);
    F_SetCharMSGForce(0xF);
    *(int *)0x01EBCA48 = 0;
    return 1;
}
