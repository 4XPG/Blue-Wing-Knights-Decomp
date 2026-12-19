struct DZS_VECTOR;
extern "C" {
void dzUnitVector__FP10DZS_VECTOR(struct DZS_VECTOR *);
float acosf(float);
float dzScalar__FP10DZS_VECTOR(struct DZS_VECTOR *);
float GetAngleRelPos2Z__FPC10DZS_VECTORPC10DZS_VECTORP10DZS_VECTOR(const struct DZS_VECTOR *vt1, const struct DZS_VECTOR *vt2, struct DZS_VECTOR *vh2){
    struct DZS_VECTOR vd;
    vd.x = vt1->x - vt2->x;
    vd.y = vt1->y - vt2->y;
    vd.z = vt1->z - vt2->z;
    vd.w = vt1->w - vt2->w;
    dzUnitVector__FP10DZS_VECTOR(&vd);
    return acosf(vd.x * vh2->x + vd.y * vh2->y + vd.z * vh2->z);
}
float GetAngleZ2Z__FP10DZS_VECTORP10DZS_VECTOR(struct DZS_VECTOR *v1, struct DZS_VECTOR *v2){
    float Cos;
    float temp_f20;
    Cos = v1->x * v2->x + v1->y * v2->y + v1->z * v2->z;
    temp_f20 = dzScalar__FP10DZS_VECTOR(v2);
    Cos = Cos / (temp_f20 * dzScalar__FP10DZS_VECTOR(v1));
    if(!(Cos <= 1.0f)){
        Cos = 1.0f;
    } else if(Cos < -1.0f){
        Cos = -1.0f;
    }
    return acosf(Cos);
}
}
