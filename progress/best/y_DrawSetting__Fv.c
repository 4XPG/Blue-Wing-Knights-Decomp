extern "C" {
void dzSetTextureNum__FUiUi(unsigned int,unsigned int);
void dzSetVertexShader__FUi(unsigned int);
void dzSetRenderState__F18_DZRENDERSTATETYPEUi(int,unsigned int);
void dzBegin__F16_DZPRIMITIVETYPE(int);
void dzSetVertexData4f__F13_DZVSREGISTERffff(int,float,float,float,float);
void dzEnd__Fv(void);
void dzClearRenderSetting__Fv(void);
void dzSetTextureStageState__FUi24_DZTEXTURESTAGESTATETYPEUi(unsigned int,int,unsigned int);
void dzPackSetCurrentGroup__FPCc(const char *);
int dzPackFindFile__FPCc(const char *);
unsigned int dzPackReadFileBlock__FPPvPCc(void **,const char *);
void dzSetTextureName__FP11DZS_TEXNAMEPvUiUi(struct DZS_TEXNAME *,void *,unsigned int,unsigned int);
void dzLoadTexture__FP11DZS_TEXLIST(struct DZS_TEXLIST *);
void dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(struct DZS_MEMORY_MANAGER *,void *);
extern char D_004AE580[];
extern char D_004AE590[];
extern char D_004AE578[];
extern struct DZS_MEMORY_MANAGER *D_004B32D8;
extern char *D_0047A400[];
}
void y_FilterDisp(float rate) {
    dzSetTextureNum__FUiUi(0, -1);
    dzSetVertexShader__FUi(0x44);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(2,1);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(3,0);
    dzBegin__F16_DZPRIMITIVETYPE(6);
    dzSetVertexData4f__F13_DZVSREGISTERffff(3,0.0f,0.0f,0.0f,rate);
    dzSetVertexData4f__F13_DZVSREGISTERffff(-1,0.0f,0.0f,0.0f,1.0f);
    dzSetVertexData4f__F13_DZVSREGISTERffff(-1,*(float *)((char *)D_0047A400[0]+0xD6C),*(float *)((char *)D_0047A400[0]+0xD70),0.0f,1.0f);
    dzEnd__Fv();
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(2,0);
}
void y_DrawSetting(void) {
    unsigned char i=0;
    unsigned int stage;
    dzClearRenderSetting__Fv();
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(0,0);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(5,0);
    dzSetRenderState__F18_DZRENDERSTATETYPEUi(9,2);
    do {
        stage=(unsigned char)i;
        dzSetTextureStageState__FUi24_DZTEXTURESTAGESTATETYPEUi(stage,1,0);
        dzSetTextureStageState__FUi24_DZTEXTURESTAGESTATETYPEUi(stage,0,0);
        dzSetTextureStageState__FUi24_DZTEXTURESTAGESTATETYPEUi(stage,2,1);
        dzSetTextureStageState__FUi24_DZTEXTURESTAGESTATETYPEUi(stage,3,1);
        i++;
    } while(i<4);
}
void y_CharLoad(struct Y_Texture *texture,char *filename) {
    struct DZS_TEXINFO tex_info;
    unsigned int size;
    signed char *buffer=0;
    dzPackSetCurrentGroup__FPCc(D_004AE580);
    if(dzPackFindFile__FPCc(filename)==0) filename=D_004AE590;
    size=dzPackReadFileBlock__FPPvPCc((void **)&buffer,filename);
    tex_info=*(struct DZS_TEXINFO *)buffer;
    dzSetTextureName__FP11DZS_TEXNAMEPvUiUi(&texture->tex_name,&tex_info,0,0);
    texture->tex_list.textures=&texture->tex_name;
    texture->tex_list.nbTexture=1;
    dzLoadTexture__FP11DZS_TEXLIST(&texture->tex_list);
    texture->flag=1;
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8,buffer);
    (void)size;
}
void y_TextureLoad(struct Y_Texture *texture,char *filename) {
    struct DZS_TEXINFO tex_info;
    unsigned int size;
    signed char *buffer=0;
    dzPackSetCurrentGroup__FPCc(D_004AE578);
    dzPackFindFile__FPCc(filename);
    size=dzPackReadFileBlock__FPPvPCc((void **)&buffer,filename);
    tex_info=*(struct DZS_TEXINFO *)buffer;
    dzSetTextureName__FP11DZS_TEXNAMEPvUiUi(&texture->tex_name,&tex_info,0,0);
    texture->tex_list.textures=&texture->tex_name;
    texture->tex_list.nbTexture=1;
    dzLoadTexture__FP11DZS_TEXLIST(&texture->tex_list);
    texture->flag=1;
    dzMemoryManageFree__FP18DZS_MEMORY_MANAGERPv(D_004B32D8,buffer);
    (void)size;
}
