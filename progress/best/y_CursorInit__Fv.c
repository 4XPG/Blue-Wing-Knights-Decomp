extern "C" {
void dzPackSetCurrentGroup__FPCc(const char *);
int dzPackFindFile__FPCc(const char *);
unsigned int dzPackReadFileBlock__FPPvPCc(void **, const char *);
void dzSetTextureName__FP11DZS_TEXNAMEPvUiUi(struct DZS_TEXNAME *, void *, unsigned int, unsigned int);
void dzLoadTexture__FP11DZS_TEXLIST(struct DZS_TEXLIST *);
void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(struct DZS_MEMORY_MANAGER *, void *);
void sysCursorEnable__FiUc(int, unsigned char);
extern char D_004AE580[];
extern char D_004AE590[];
extern struct DZS_MEMORY_MANAGER D_004B32D8;
void y_CharLoad__FP9Y_TexturePc(struct Y_Texture *texture, char *filename) {
    struct DZS_TEXINFO info;
    unsigned int size;
    signed char *buffer = 0;
    dzPackSetCurrentGroup__FPCc(D_004AE580);
    if (dzPackFindFile__FPCc(filename) == 0) filename = D_004AE590;
    size = dzPackReadFileBlock__FPPvPCc((void **)&buffer, filename);
    info.texaddr = buffer;
    dzSetTextureName__FP11DZS_TEXNAMEPvUiUi(&texture->tex_name, &info, 0, 0);
    texture->tex_list.textures = &texture->tex_name;
    texture->tex_list.nbTexture = 1;
    dzLoadTexture__FP11DZS_TEXLIST(&texture->tex_list);
    texture->flag = 1;
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(&D_004B32D8, buffer);
    (void)size;
}
void y_CursorInit__Fv(void) {
    sysCursorEnable__FiUc(4, 0);
    sysCursorEnable__FiUc(0, 1);
    int one = 1;
    sysCursorEnable__FiUc(one, one);
}
}
