extern "C" s32 Y_AdventureMapMove__Fv(void) {
    return 0;
}

extern u32 D_00470250[];
extern void *D_0047A408[3];

extern "C" u8 Y_StepAdventure__Fv(void) {
    u32 idx = *(u8 *)((char *)D_0047A408[0] + 1);
    int (*fn)(void) = (int (*)(void))D_00470250[idx];
    u8 result = fn();
    return result;
}

extern "C" void *memset(void *p, int c, unsigned int n);
extern "C" int sprintf(char *buf, const char *fmt, ...);
extern "C" int y_ScriptFileLoad__FPcP11DeltaScript(char *path, void *dst);

extern "C" void y_ScriptLoad__FPc(char *filename) {
    char full_name[256];
    memset((void *)0x01ED9CF0, 0, 0x1910);
    memset(full_name, 0, 0x100);
    sprintf(full_name, (const char *)0x00495F40, filename);
    *(s32 *)0x01EDB460 = y_ScriptFileLoad__FPcP11DeltaScript(full_name, (void *)0x01ED9CF0);
}
