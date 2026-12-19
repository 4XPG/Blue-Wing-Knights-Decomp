extern "C" {
void Y_DscLoad_MissionFailed__FUc(unsigned char failed_no);
void *memset(void *p, int c, unsigned int n);
int sprintf(char *s, const char *fmt, ...);
void y_ScriptLoad__FPc(char *pName);
}
extern void *D_0047A408;
extern void *D_0047A450;
extern char D_0049AF90[];
extern char D_0049AFB0[];
extern char D_0049AFD0[];
extern char D_0049AFF0[];
extern char D_0049B010[];
extern char D_0049B030[];

void Y_DscLoad_MissionFailed__FUc(unsigned char failed_no)
{
    char buf[0x80];
    unsigned char temp;

    memset(buf, 0, 0x80);
    temp = ((unsigned char *)D_0047A450)[0xD2];
    switch (temp) {
    case 0:
        sprintf(buf, D_0049AF90, failed_no & 0xFF);
        break;
    case 1:
        sprintf(buf, D_0049AFB0, failed_no & 0xFF);
        break;
    case 2:
        sprintf(buf, D_0049AFD0, failed_no & 0xFF);
        break;
    case 3:
        sprintf(buf, D_0049AFF0, failed_no & 0xFF);
        break;
    case 4:
        sprintf(buf, D_0049B010, failed_no & 0xFF);
        break;
    case 5:
        sprintf(buf, D_0049B030, failed_no & 0xFF);
        break;
    default:
        break;
    }
    y_ScriptLoad__FPc(buf);
}
