typedef struct {
    int unk00;
    unsigned char pad04[4];
    char name[0x14];
    int unk1C;
    void **unk20;
} PACK;

typedef struct {
    PACK entry[2];
    unsigned char pad48[8];
    int state50;
} PACKMGR;

extern PACKMGR *D_004B3208;
extern unsigned char D_770B80[];
extern int dzFileExOpen__FPCc9DZFEX_HDDi(const char *, int, int);
extern int dzFileExBlockRead__FPvUiUii(void *, unsigned int, unsigned int, int);
extern int dzFileExClose__Fi(int);
extern int memcmp(const void *, const void *, unsigned int);

int dzPackReopen__Fv(void)
{
    int fd[2];
    int i;
    int result;
    PACK *p;

    p = D_004B3208->entry;
    if (D_004B3208->state50 == 0) {
        return 0;
    }
    fd[0] = -1;
    fd[1] = -1;
    result = 0;
    for (i = 0; i < 2; i++, p++) {
        if (p->unk00 != 0) {
            fd[i] = dzFileExOpen__FPCc9DZFEX_HDDi(p->name, 0, -1);
            if (fd[i] == -1) {
                result = -1;
                break;
            }
            if (dzFileExBlockRead__FPvUiUii(D_770B80, 0, 0x28, fd[i]) == -1) {
                result = -1;
                break;
            }
            if (memcmp(p->unk20[0], D_770B80, 0x28) != 0) {
                result = -1;
                break;
            }
        }
    }
    if (result == -1) {
        for (i = 0; i < 2; i++) {
            if (fd[i] != -1) {
                dzFileExClose__Fi(fd[i]);
            }
        }
        return -1;
    }
    p = D_004B3208->entry;
    for (i = 0; i < 2; i++, p++) {
        if (p->unk00 != 0) {
            p->unk1C = fd[i];
        }
    }
    return 0;
}
