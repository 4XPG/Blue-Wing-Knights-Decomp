extern s32 D_004B3D64;
extern int D_01EBD590[];
extern void memcpy(void *, const void *, unsigned int);
void F_GetBackIDList(int **id, int *num) {
    s32 n = D_004B3D64;
    *num = n;
    memcpy(*id, D_01EBD590, n * 4);
}

extern s8 D_004B3D60;
void F_SetBackRead(int b) { D_004B3D60 = (b != 0); }

extern void dzReleaseHighObjectVBMemList(struct high_object *);
extern void dzReleaseLowObjectVBMemList(struct DZS_LOW_OBJECT *);
extern void dzMemoryManageFree(void *, void *);
extern s32 D_004B32D8;
void F_ReleaseBoosterModel(struct F_BOOSTER_MODEL *model) {
    if (model->objp) dzReleaseHighObjectVBMemList(model->objp);
    if (model->buf) dzMemoryManageFree((void *)D_004B32D8, model->buf);
    if (model->reduct) dzReleaseLowObjectVBMemList(model->reduct);
    if (model->bufReduct) dzMemoryManageFree((void *)D_004B32D8, model->bufReduct);
    model->buf = 0;
    model->bufReduct = 0;
}

void psfMoveParts(struct high_object *obj) {
    (void)obj;
}
