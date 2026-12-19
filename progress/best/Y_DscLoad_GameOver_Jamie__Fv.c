typedef unsigned char u8;
extern void *D_0047A450[4];
extern char D_0049AE10[16], D_0049AE30[16], D_0049AE50[16];
extern char D_0049AE70[16], D_0049AE90[16], D_0049AEB0[16];
extern "C" void y_ScriptLoad__FPc(char *);
extern "C" void Y_DscLoad_GameOver_Jamie__Fv(void) {
    u8 v = *(u8 *)((char *)D_0047A450[0] + 0xD2);
    switch (v) {
    case 0: y_ScriptLoad__FPc(D_0049AE10); break;
    case 2: y_ScriptLoad__FPc(D_0049AE30); break;
    case 3: y_ScriptLoad__FPc(D_0049AE50); break;
    case 4: y_ScriptLoad__FPc(D_0049AE70); break;
    case 5: y_ScriptLoad__FPc(D_0049AE90); break;
    default: y_ScriptLoad__FPc(D_0049AEB0); break;
    }
}
