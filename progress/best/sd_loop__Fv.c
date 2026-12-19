typedef signed int s32;
typedef signed char s8;
extern s8 D_004B33EC;
extern void *D_004B33D4;
extern void *D_004B33E8;
extern s32 D_004B33D8;
extern s32 D_004B33DC;
extern char D_01C21FF0[], D_01C22270[], D_01C22A30[], D_01C22F70[];
extern char D_01C231F0[], D_01C232F0[];
extern "C" void sd_core_watch__Fv(void), slot_loop__Fv(void), se_loop__Fv(void);
extern "C" void sd_load_main__Fv(void), sd_demo_loop__Fv(void), sd_mission__Fv(void);
extern "C" void se_sys_loop__Fv(void), master_loop__Fv(void), sd_core_loop__Fv(void);
extern "C" void sd_watch_option__Fv(void);
extern "C" void bgm_loop__FP9_bgm_work(void *);
extern "C" void sd_vs_loop__FP18_voice_stream_work(void *);
extern "C" void loop__9CSEAttackFv(void *), loop__11CSEAircraftFv(void *);
extern "C" void loop__8CSEFieldFv(void *), loop__10CSEMissionFv(void *);

extern "C" int sd_loop__Fv(void) {
    if (D_004B33EC == 0) {
        D_004B33EC = 1;
        D_004B33E8 = D_004B33D4;
    }
    if (*(s32 *)((char *)D_004B33D4 + 0x80) != 1) return 0;
    sd_core_watch__Fv();
    slot_loop__Fv();
    se_loop__Fv();
    sd_load_main__Fv();
    bgm_loop__FP9_bgm_work(D_01C231F0);
    if (*(s32 *)((char *)D_004B33D4 + 0x8C) != 0)
        sd_vs_loop__FP18_voice_stream_work(D_01C232F0);
    if (*(s32 *)((char *)D_004B33D4 + 0x90) == 1) {
        if (D_004B33D8 > 0) D_004B33D8--;
        if (D_004B33DC > 0) D_004B33DC--;
    }
    sd_demo_loop__Fv();
    sd_mission__Fv();
    se_sys_loop__Fv();
    loop__9CSEAttackFv(D_01C21FF0);
    loop__11CSEAircraftFv(D_01C22270);
    loop__8CSEFieldFv(D_01C22A30);
    loop__10CSEMissionFv(D_01C22F70);
    master_loop__Fv();
    sd_core_loop__Fv();
    sd_watch_option__Fv();
    return 0;
}
