extern "C" {
extern void *memset(void *, int, unsigned int);
extern int sprintf(char *, const char *, ...);
extern void y_ScriptLoad__FPc(char *);
extern char D_0049B1D0[];
extern char D_0049B1F0[];
extern char D_0049B210[];
extern char D_0049B230[];
extern char D_0049B250[];
extern char D_0049B270[];
extern unsigned char *D_0047A450[3];
}
class DummyTrigger {
public:
    void dummy_method(void);
};
void Y_HangarDscLoad_Booster(unsigned char arg0)
{
    char buf[0x40];
    unsigned char temp;
    memset(buf, 0, 0x40);
    temp = D_0047A450[0][0xD2];
    switch (temp) {
    case 0:
        sprintf(buf, D_0049B1F0, arg0);
        break;
    case 2:
        sprintf(buf, D_0049B210, arg0);
        break;
    case 3:
        sprintf(buf, D_0049B230, arg0);
        break;
    case 4:
        sprintf(buf, D_0049B250, arg0);
        break;
    case 5:
        sprintf(buf, D_0049B270, arg0);
        break;
    default:
        sprintf(buf, D_0049B1D0, arg0);
        break;
    }
    y_ScriptLoad__FPc(buf);
}
