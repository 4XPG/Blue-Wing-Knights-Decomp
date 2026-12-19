extern "C" {
void dzPackSetCurrentGroup(const char *);
int dzPackFindFile(const char *);
unsigned int dzPackReadFileBlock(void **, const char *);
void dzSetTextureName(struct DZS_TEXNAME *, void *, unsigned int, unsigned int);
void dzLoadTexture(struct DZS_TEXLIST *);
void dzMemoryManageFree(struct DZS_MEMORY_MANAGER *, void *);
void sysCursorEnable(int, unsigned char);
}
extern char D_004AE580[];
extern char D_004AE590[];
extern struct DZS_MEMORY_MANAGER *D_004B32D8;
void y_CharLoad(struct Y_Texture *texture, char *filename) {
    struct DZS_TEXINFO info;
    unsigned int size;
    signed char *buffer = 0;
    dzPackSetCurrentGroup(D_004AE580);
    if (dzPackFindFile(filename) == 0) filename = D_004AE590;
    size = dzPackReadFileBlock((void **)&buffer, filename);
    info.texaddr = buffer;
    dzSetTextureName(&texture->tex_name, &info, 0, 0);
    texture->tex_list.textures = &texture->tex_name;
    texture->tex_list.nbTexture = 1;
    dzLoadTexture(&texture->tex_list);
    texture->flag = 1;
    dzMemoryManageFree(D_004B32D8, buffer);
    (void)size;
}
int D_004B4920;
void y_FadeInit(void) { D_004B4920 = 0; }
void y_CursorInit(void) {
    sysCursorEnable(4, 0);
    sysCursorEnable(0, 1);
    sysCursorEnable(1, 1);
}
