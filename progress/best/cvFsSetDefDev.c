#undef memcpy
#undef strlen
void *memcpy(void *, const void *, unsigned int);
unsigned int strlen(const char *);
int cvFsError(int);
int isExistDev(char *, int);
void toUpperStr(char *);
extern char D_00484AB0[];
extern char D_00484AD8[];
extern char D_01BEE3C8;

int cvFsSetDefDev(char *arg0) {
    int len;
    if (arg0 == 0) {
        return cvFsError((int)D_00484AB0);
    }
    len = (int)strlen(arg0);
    if (len == 0) {
        D_01BEE3C8 = 0;
        return 0;
    }
    toUpperStr(arg0);
    if (isExistDev(arg0, len) == 1) {
        return (int)memcpy(&D_01BEE3C8, arg0, len + 1);
    }
    return cvFsError((int)D_00484AD8);
}
