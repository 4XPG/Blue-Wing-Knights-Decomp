extern "C" {
void dzPackSetCurrentGroup__FPCc(const char *);
int dzPackFindFile__FPCc(const char *);
unsigned int dzPackReadFileBlock__FPPvPCc(void **, const char *);
void dzSetTextureName__FP11DZS_TEXNAMEPvUiUi(struct DZS_TEXNAME *, void *, unsigned int, unsigned int);
void dzLoadTexture__FP11DZS_TEXLIST(struct DZS_TEXLIST *);
void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(struct DZS_MEMORY_MANAGER *, void *);
extern struct DZS_MEMORY_MANAGER *D_004B32D8;
extern char D_004AE580[];
extern char D_004AE590[];
void y_CharLoad__FP9Y_TexturePc(struct Y_Texture *texture, char *filename) {
    signed char *buffer = 0;
    struct DZS_TEXINFO tex_info;
    dzPackSetCurrentGroup__FPCc(D_004AE580);
    if (dzPackFindFile__FPCc(filename) == 0) filename = D_004AE590;
    tex_info.size = dzPackReadFileBlock__FPPvPCc((void **)&buffer, filename);
    tex_info.texaddr = buffer;
    dzSetTextureName__FP11DZS_TEXNAMEPvUiUi(&texture->tex_name, &tex_info, 0, 0);
    texture->tex_list.textures = &texture->tex_name;
    texture->tex_list.nbTexture = 1;
    dzLoadTexture__FP11DZS_TEXLIST(&texture->tex_list);
    texture->flag = 1;
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8, buffer);
}
}
