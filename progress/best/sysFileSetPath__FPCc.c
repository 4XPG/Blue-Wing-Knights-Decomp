typedef signed int s32;

extern char D_00479E00[];
extern char D_00412480[];

char *strcpy(char *, const char *);
char *strcat(char *, const char *);
unsigned int strlen(const char *);
void cnv_slash_to_yenyen(char *);

void sysFileSetPath(const char *new_path) {
    char path[1024];

    strcpy(path, new_path);
    cnv_slash_to_yenyen(path);
    if (path[strlen(path) - 1] != '\\') {
        strcat(path, D_00479E00);
    }
    strcpy(D_00412480, path);
}
