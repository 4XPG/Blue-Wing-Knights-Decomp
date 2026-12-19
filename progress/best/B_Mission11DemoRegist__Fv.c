extern void S_InitPath(void);
extern void S_PackSetCurrentGroup(void);
extern void S_RegistPathFileFromPack2(char *);

extern "C" void B_Mission11DemoRegist__Fv(void) {
    S_InitPath();
    S_PackSetCurrentGroup();
    S_RegistPathFileFromPack2(0);
}
