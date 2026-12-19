extern "C" void kef_Clear__Fv(void);
extern "C" void kef_Set__FP16_kef_funcregist_(void *);
extern "C" void kef_Regist__Fv(void);
extern "C" void k_RegistTex__FUc(unsigned char);
extern "C" void *GetPlayerACWPtr__Fv(void);
s32 D_004B3C94;
extern void (*D_0045BE30[])(void);
extern char D_0045A5B0[];
extern char D_00459110[];
extern char D_0045CA00[];
extern char D_00460520[];
extern char D_00459330[];
extern char D_0045DE80[];

extern "C" void k_RegistMissionEFF__Fv(void) {
    int v;
    kef_Clear__Fv();
    kef_Set__FP16_kef_funcregist_(&D_0045A5B0);
    D_0045BE30[D_004B3C94]();
    v = *(unsigned char *)((char *)GetPlayerACWPtr__Fv() + 0x1A8);
    if (v > 0x72) {
        kef_Set__FP16_kef_funcregist_(&D_00459110);
    }
    kef_Set__FP16_kef_funcregist_(&D_0045CA00);
    kef_Set__FP16_kef_funcregist_(&D_00460520);
    kef_Set__FP16_kef_funcregist_(&D_00459330);
    kef_Set__FP16_kef_funcregist_(&D_0045DE80);
    k_RegistTex__FUc(0xB);
    kef_Regist__Fv();
}
