extern "C" void dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(int, int);
extern "C" void dzDrawHighMaterial__FP17DZS_HIGH_MATERIAL(void *);
extern "C" void dzReleaseVBMemList__FP13DZS_VBMEMLIST(void *);

void dzDrawHighModel(struct DZS_HIGH_MODEL *model) {
    u32 i, off;
    dzSetTransform__F21_DZTRANSFORMSTATETYPEPA16_f(0, 0);
    if (model->nbMaterial != 0) {
        i = 0; off = 0;
        do {
            dzDrawHighMaterial__FP17DZS_HIGH_MATERIAL((void *)((char *)model->material + off));
            i++;
            off += 0x58;
        } while (i < model->nbMaterial);
    }
}

void dzReleaseHighModelVBMemList(struct DZS_HIGH_MODEL *model) {
    u32 i, off;
    if (model->nbMaterial != 0) {
        i = 0; off = 0;
        do {
            struct DZS_HIGH_MATERIAL *m = (struct DZS_HIGH_MATERIAL *)((char *)model->material + off);
            if (m->vbMemList != 0) dzReleaseVBMemList__FP13DZS_VBMEMLIST(m->vbMemList);
            i++;
            off += 0x58;
        } while (i < model->nbMaterial);
    }
}

void dzReleaseLowObjectVBMemList(struct DZS_LOW_OBJECT *object) {
    u32 i;
    struct DZS_VBMEMLIST **p;
    if (object->nbModel != 0) {
        p = (struct DZS_VBMEMLIST **)&object->vbMemList;
        i = 0;
        do {
            dzReleaseVBMemList__FP13DZS_VBMEMLIST(*p);
            *p = 0;
            p++;
            i++;
        } while (i < object->nbModel);
    }
}
