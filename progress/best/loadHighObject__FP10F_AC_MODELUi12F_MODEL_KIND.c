extern "C" void *dzReadBinary__FPScPUiPUi(signed char *buf, unsigned int *fpos, unsigned int *ptype);
extern "C" void *dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(struct DZS_MEMORY_MANAGER *mgr, unsigned int size);
extern "C" void dzCreateHighObjectVBMemList__FP11high_object(struct high_object *obj);
extern "C" void setHighMaterialR__FP11high_object(struct high_object *obj);
extern "C" void createCombineACVertexBuf__FP10F_AC_MODEL(struct F_AC_MODEL *model);
extern "C" void copeRotateParts__FP10F_AC_MODEL(struct F_AC_MODEL *model);
extern "C" void setPartsPointer__FP10F_AC_MODEL(struct F_AC_MODEL *model);
extern "C" void setCurrentMaterialIndex__Fi(int index);
extern struct DZS_MEMORY_MANAGER *D_004B32D8;

extern "C" void loadHighObject__FP10F_AC_MODELUi12F_MODEL_KIND(struct F_AC_MODEL *model, unsigned int fpos, enum F_MODEL_KIND kind)
{
    unsigned int ptype;
    int k;
    unsigned int i, j;
    unsigned int ofs;
    struct high_object **part;
    struct DZS_HIGH_MATERIAL *mat;

    dzReadBinary__FPScPUiPUi(model->buf, &fpos, &ptype);
    dzReadBinary__FPScPUiPUi(model->buf, &fpos, &ptype);
    model->objp = (struct high_object *)dzReadBinary__FPScPUiPUi(model->buf, &fpos, &ptype);
    setCurrentMaterialIndex__Fi(model->objCode);

    if (kind == F_MODEL_KIND_AC) {
        setPartsPointer__FP10F_AC_MODEL(model);
        part = model->parts;
        for (k = 0; k < 54; k++) {
            if (*part != 0)
                (*part)->ang[0] = 0.0f;
            part++;
        }
        copeRotateParts__FP10F_AC_MODEL(model);
        if (model->parts[21] != 0) {
            model->nozHead = (struct _NOZZLE_HEAD *)dzReadBinary__FPScPUiPUi(model->buf, &fpos, &ptype);
            if (model->nozHead->num != 0) {
                i = 0;
                part = &model->parts[21];
                do {
                    model->nozData[i].indexList = model->nozHead->nozzle[i].indexList;
                    model->nozData[i].indexNum = model->nozHead->nozzle[i].num;
                    model->nozData[i].vertex = (struct DZS_VECTOR *)dzMemoryManageAllocate__FP18DZS_MEMORY_MANAGERUi(D_004B32D8, model->nozData[i].indexNum << 4);
                    mat = (*part)->model->material;
                    if (model->nozData[i].indexNum != 0) {
                        j = 0;
                        do {
                            if (mat->vertexType == 1) {
                                ofs = model->nozData[i].indexList[j] << 5;
                                model->nozData[i].vertex[j].x = *(float *)((char *)(*part)->model->material->vertex + ofs);
                                model->nozData[i].vertex[j].y = *(float *)((char *)(*part)->model->material->vertex + ofs + 4);
                                model->nozData[i].vertex[j].z = *(float *)((char *)(*part)->model->material->vertex + ofs + 8);
                                model->nozData[i].vertex[j].w = 1.0f;
                            }
                            j++;
                        } while (j < model->nozData[i].indexNum);
                    }
                    i++;
                    part++;
                } while (i < model->nozHead->num);
            }
        }
        createCombineACVertexBuf__FP10F_AC_MODEL(model);
    } else {
        dzCreateHighObjectVBMemList__FP11high_object(model->objp);
        setHighMaterialR__FP11high_object(model->objp);
    }
}
