extern "C" void f_initTemplateMSG__Fv(void);
extern "C" void f_setStartMSG__FP12F_MMSG_START(void *);
extern "C" void f_setAceEndMSG__FP13F_MMSG_ACEEND(void *);
extern "C" void f_setShotDownMSG__FP15F_MMSG_SHOTDOWN(void *);
extern "C" unsigned char *D_004B2904;
extern "C" unsigned char D_004B2C50, D_004B2C68;
extern "C" unsigned char D_0046CD20[16];
extern "C" void F_Mission70Init__Fi(void) {
 D_004B2904[2] = 1;
 f_initTemplateMSG__Fv();
 f_setStartMSG__FP12F_MMSG_START(&D_004B2C50);
 f_setAceEndMSG__FP13F_MMSG_ACEEND(&D_004B2C68);
 f_setShotDownMSG__FP15F_MMSG_SHOTDOWN(D_0046CD20);
}
