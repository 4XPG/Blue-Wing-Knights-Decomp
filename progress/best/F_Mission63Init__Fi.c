extern "C" {
extern void f_initTemplateMSG__Fv(void);
extern void f_setZakoMission__Fv(void);
extern void f_setStartMSG__FP12F_MMSG_START(void *);
extern void f_setAceEndMSG__FP13F_MMSG_ACEEND(void *);
extern void *GetAircraftWPtr__Fi(s32);
}

struct DS {
    char pad0[2];
    unsigned char f2;
    char pad3[9];
    s32 fC;
};
extern struct DS *D_004B2904;
extern char D_004B2BE0[8];
extern char D_004B2BF8[8];

struct AW2 {
    signed char b0;
    char pad1[0x4E0 - 1];
    float f4E0;
    float f4E4;
    float f4E8;
};

class DummyTrigger {
public:
    void dummy_method(void);
};

void F_Mission63Init(s32 arg0)
{
    s32 var_17;
    s32 var_16;

    D_004B2904->f2 = 1;
    f_initTemplateMSG__Fv();
    f_setZakoMission__Fv();
    f_setStartMSG__FP12F_MMSG_START(D_004B2BE0);
    f_setAceEndMSG__FP13F_MMSG_ACEEND(D_004B2BF8);
    D_004B2904->fC = D_004B2904->fC + 1;
    for (var_17 = 0xF, var_16 = 0xBB8; var_17 < *(signed char *)0x01C21DB2 + 0xF; var_16 += 0xC8, var_17++) {
        if (*(signed char *)GetAircraftWPtr__Fi(var_17) != 0) {
            ((struct AW2 *)GetAircraftWPtr__Fi(var_17))->f4E0 = (float)(var_16 - 0x7D0);
            ((struct AW2 *)GetAircraftWPtr__Fi(var_17))->f4E8 = (float)(var_16 - 0x7D0);
        }
    }
}
