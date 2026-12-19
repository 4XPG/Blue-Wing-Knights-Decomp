extern void *D_0047A450;
extern char D_0049B4C8[];
extern char D_0049B4D8[];
extern char D_0049B4F0[];
extern char D_0049B510[];
extern char D_0049B530[];
extern char D_0049B550[];
extern char D_0049B570[];
extern char D_0049B590[];
extern int sprintf(char *, const char *, ...);
extern int y_ScriptLoad(char *);
extern void *memset(void *, int, unsigned int);
void Y_HangarDscLoad_Repair(int repair_f) {
    char buff[64];
    char *name;
    memset(buff, 0, 0x40);
    if (repair_f)
        name = D_0049B4C8;
    else
        name = D_0049B4D8;
    switch (((unsigned char *)D_0047A450)[0xD2]) {
    case 0: sprintf(buff, D_0049B4F0, name); break;
    case 2: sprintf(buff, D_0049B510, name); break;
    case 3: sprintf(buff, D_0049B530, name); break;
    case 4: sprintf(buff, D_0049B550, name); break;
    case 5: sprintf(buff, D_0049B570, name); break;
    default: sprintf(buff, D_0049B590, name); break;
    }
    y_ScriptLoad(buff);
}
