extern "C" void dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(int, int);
extern "C" void dzDrawHighMaterial__FP17DZS_HIGH_MATERIAL(void *);
extern "C" void dzReleaseVBMemList__FP13DZS_VBMEMLIST(void *);

void dzDrawHighModel(struct DZS_HIGH_MODEL *model) {
    u32 i;
    dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(0, 0);
    for (i = 0; i < model->nbMaterial; i++) {
        dzDrawHighMaterial__FP17DZS_HIGH_MATERIAL(&model->material[i]);
    }
}

void dzReleaseHighModelVBMemList(struct DZS_HIGH_MODEL *model) {
    u32 i;
    struct DZS_HIGH_MATERIAL *mat;
    for (i = 0; i < model->nbMaterial; i++) {
        mat = &model->material[i];
        if (mat->vbMemList != 0) dzReleaseVBMemList__FP13DZS_VBMEMLIST(mat->vbMemList);
    }
}

void dzReleaseLowObjectVBMemList(struct DZS_LOW_OBJECT *object) {
    u32 i;
    struct DZS_VBMEMLIST **p = (struct DZS_VBMEMLIST **)&object->vbMemList;
    for (i = 0; i < object->nbModel; i++, p++) {
        dzReleaseVBMemList__FP13DZS_VBMEMLIST(*p);
        *p = 0;
    }
}
