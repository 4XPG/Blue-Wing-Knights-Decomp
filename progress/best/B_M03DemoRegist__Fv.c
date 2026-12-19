extern "C" {
extern void S_InitPath__Fv(void);
extern void S_PackSetCurrentGroup__Fv(void);
extern int sprintf(char *, const char *, ...);
extern void S_RegistPathFileFromPack2__FPc(char *);
extern char D_004917F0[];
void B_M03DemoRegist__Fv(void){char b[0x30];s32 i;S_InitPath__Fv();S_PackSetCurrentGroup__Fv();for(i=0;i<11;i++){sprintf(b,D_004917F0,i);S_RegistPathFileFromPack2__FPc(b);}}
}
