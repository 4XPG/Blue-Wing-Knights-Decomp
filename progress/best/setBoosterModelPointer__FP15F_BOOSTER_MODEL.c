extern void getModelPoiter(signed char *, struct DZS_LOW_OBJECT **);
extern void dzLoadTexture(struct DZS_TEXLIST *);
void loadLowObject(struct F_LOW_MODEL *model) {
    getModelPoiter(model->buf, &model->obj);
    if (model->tex.texp) dzLoadTexture(model->tex.texp);
}

extern void memcpy(void *, const void *, unsigned int);
extern char D_00465F00[];
extern char D_00493880[];
extern char D_00493890[];
extern int sprintf(char *, const char *, ...);
extern void F_LoadTexture(struct F_AC_TEX *, char **, int, const char *);
void F_LoadBoosterTexture(struct F_AC_TEX *texW, enum F_BOOSTER_KIND kind) {
    char fileName[256];
    char *pFileName = fileName;
    memcpy(fileName, D_00465F00, 256);
    sprintf(fileName, D_00493880, fileName, kind);
    F_LoadTexture(texW, &pFileName, 1, D_00493890);
}

extern s32 dzReadBinary(signed char *, unsigned int *, unsigned int *);
extern void dzUnitMatrix(float *);
extern struct high_object *dzCreateHighObjectVBMemList(struct high_object *);
extern void setBoosterPartsSetting(struct high_object *, float *);
extern s32 D_004B3D70;
extern s32 D_004B3D6C;
void setBoosterModelPointer(struct F_BOOSTER_MODEL *model) {
    unsigned int fpos, ptype;
    float mat[16];
    s32 obj;
    fpos = 0;
    D_004B3D70 = 0;
    dzReadBinary(model->buf, &fpos, &ptype);
    dzReadBinary(model->buf, &fpos, &ptype);
    obj = dzReadBinary(model->buf, &fpos, &ptype);
    model->objp = (struct high_object *)obj;
    dzCreateHighObjectVBMemList(model->objp);
    D_004B3D6C = (s32)model;
    dzUnitMatrix(mat);
    setBoosterPartsSetting(model->objp, mat);
    if (model->bufReduct) getModelPoiter(model->bufReduct, &model->reduct);
}

extern void dzReleaseTexture(struct DZS_TEXLIST *);
void F_ReleaseTexture(struct F_AC_TEX *texW) {
    if (texW->texp) dzReleaseTexture(texW->texp);
}
