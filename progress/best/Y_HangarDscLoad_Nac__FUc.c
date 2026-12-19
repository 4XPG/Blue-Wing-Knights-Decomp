struct YLangPtr {
    u8 _pad[0xD2];
    u8 lang;
};
extern struct YLangPtr *D_0047A450;
extern char D_0049B4F0[];
extern char D_0049B510[];
extern char D_0049B530[];
extern char D_0049B550[];
extern char D_0049B570[];
extern char D_0049B668[];
extern char D_0049B678[];
extern char D_0049B688[];
#undef memset
#undef sprintf
#undef y_ScriptLoad
extern void *memset(void *, int, unsigned int);
extern int sprintf(char *, const char *, ...);
extern void y_ScriptLoad(char *);
void Y_HangarDscLoad_Nac(unsigned char nac_no) {
    char *nat;
    char buf[64];
    memset(buf, 0, 64);
    if (nac_no == 2) {
        nat = D_0049B688;
    } else if (nac_no == 1) {
        nat = D_0049B678;
    } else if (nac_no == 0) {
        nat = D_0049B668;
    }
    if (D_0047A450->lang == 5) {
        sprintf(buf, D_0049B570, nat);
    } else if (D_0047A450->lang == 4) {
        sprintf(buf, D_0049B550, nat);
    } else if (D_0047A450->lang == 3) {
        sprintf(buf, D_0049B530, nat);
    } else if (D_0047A450->lang == 2) {
        sprintf(buf, D_0049B510, nat);
    } else if (D_0047A450->lang == 1) {
        sprintf(buf, D_0049B510, nat);
    } else if (D_0047A450->lang == 0) {
        sprintf(buf, D_0049B4F0, nat);
    }
    y_ScriptLoad(buf);
}
