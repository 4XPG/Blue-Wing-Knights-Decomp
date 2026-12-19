extern int sprintf(char *, const char *, ...);
extern char D_004AE600[];
extern "C" int y_ScriptFileLoad_InsMsg__FPc(char *);
extern u8 *D_1EEA5E0[16];

extern "C" void Y_InsMessage_Init__FUcPc(u8 buf_no, char *name) {
    char full_name[256] __attribute__((aligned(16)));
    sprintf(full_name, D_004AE600, name);
    u8 **pp = D_1EEA5E0 + buf_no;
    *pp = (u8 *)y_ScriptFileLoad_InsMsg__FPc(full_name);
}
