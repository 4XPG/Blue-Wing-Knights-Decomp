extern void getModelPoiter(signed char *, struct DZS_LOW_OBJECT **);
void setACModelPointer(struct F_AC_MODEL *model) {
    if (model->bufPropeller) getModelPoiter(model->bufPropeller, &model->propeller);
    if (model->bufCockpit) getModelPoiter(model->bufCockpit, &model->cockpit);
    if (model->bufReduct) getModelPoiter(model->bufReduct, &model->reduct);
    if (model->bufReductMiddle) getModelPoiter(model->bufReductMiddle, &model->reductMiddle);
    if (model->bufReductClose) getModelPoiter(model->bufReductClose, &model->reductClose);
    if (model->bufMissile) getModelPoiter(model->bufMissile, &model->missile);
    if (model->bufWeapon) getModelPoiter(model->bufWeapon, &model->weapon);
}
