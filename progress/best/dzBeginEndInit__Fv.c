extern unsigned char D_7E6A80[];
extern int D_004B32EC;
extern int D_004B3334;
extern int D_004B3338;

#ifdef __cplusplus
extern "C" {
#endif
int dzMemoryManageCreate__FUiUiUi(unsigned int a, unsigned int b, unsigned int c);

void dzBeginEndInit__Fv(void) {
    D_004B32EC = dzMemoryManageCreate__FUiUiUi((unsigned int)D_7E6A80, 0x2800, 0x40);
    D_004B3334 = -1;
    D_004B3338 = 0;
}
#ifdef __cplusplus
}
#endif
