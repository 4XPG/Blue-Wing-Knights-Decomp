extern char *strcat(char *, const char *);
extern int strlen(const char *);
extern void *memcpy(void *, const void *, unsigned int);
extern char D_0042E910[16];
extern char D_00485ED0[16];

void dvCiSetRootDir(char *path) {
    char c;
    if (path == 0) {
        D_0042E910[0] = 0;
        return;
    }
    if (path[0] != '/' && path[0] != '\\') {
        memcpy(D_0042E910, D_00485ED0, 2);
    } else {
        D_0042E910[0] = 0;
    }
    strcat(D_0042E910, path);
    c = path[strlen(path) - 1];
    if (c == '/' || c == '\\')
        D_0042E910[strlen(D_0042E910) - 1] = 0;
}
