
extern void S_InitPath(void);
extern void S_PackSetCurrentGroup(void);
extern void S_RegistPathFileFromPack2(char *);
extern char D_004934B0[16];
extern "C" void nMission17Regist__Fv(void) {
    S_InitPath();
    S_PackSetCurrentGroup();
    S_RegistPathFileFromPack2(D_004934B0);
}
