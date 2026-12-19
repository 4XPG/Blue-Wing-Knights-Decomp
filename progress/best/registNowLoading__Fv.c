extern char D_1EC2D00[];
extern char D_004944B0[];
extern char D_004944D8[];
extern void F_LoadTexture(struct F_AC_TEX *, char **, s32, char *);

void registNowLoading(void) {
    char fileName[256];
    char *pFileName = fileName;
    __builtin_strcpy(fileName, D_004944B0);
    F_LoadTexture((struct F_AC_TEX *)D_1EC2D00, &pFileName, 1, D_004944D8);
}
