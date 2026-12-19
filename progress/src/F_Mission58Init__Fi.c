extern "C" void f_initTemplateMSG__Fv(void);
extern "C" void f_setZakoMission__Fv(void);
extern "C" void f_setStartMSG__FP12F_MMSG_START(void *);
extern "C" void f_setAceEndMSG__FP13F_MMSG_ACEEND(void *);

void *D_004B2904 = (void *)0x004B5850;
s32 D_004B2BB8[2] = {2, 0x004B2BB0};
void *D_004B2BD0[2] = {(void *)0x0046CC60, (void *)0x0046CC50};

extern "C" void F_Mission58Init__Fi(void) {
    ((u8 *)D_004B2904)[2] = 1;
    f_initTemplateMSG__Fv();
    f_setZakoMission__Fv();
    f_setStartMSG__FP12F_MMSG_START(D_004B2BB8);
    f_setAceEndMSG__FP13F_MMSG_ACEEND(D_004B2BD0);
    ((s32 *)D_004B2904)[3] += 1;
}
