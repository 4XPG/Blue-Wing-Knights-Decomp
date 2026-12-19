extern "C" float acosf(float);
extern "C" float asinf(float);
extern "C" float sqrtf(float);
struct DZS_VECTOR;
extern void dzCopyVectorOrg(struct DZS_VECTOR *, struct DZS_VECTOR *);
extern void dzInvertMatrix2(float (*)[17], float (*)[17]);
extern void dzApplyMatrix(float (*)[17], struct DZS_VECTOR *, struct DZS_VECTOR *);
extern float dzScalar(struct DZS_VECTOR *);

extern "C" void B_GetAngleP2P_Ex__FPA16_fP10DZS_VECTORPfPf(float (*pFrom)[16], struct DZS_VECTOR *pTo, float *pHangle, float *pVangle) {
    float from_invmtx[16];
    struct DZS_VECTOR to_pos, tgt_pos_from_self;
    float h_ang, v_ang, f_buf;
    dzCopyVectorOrg(&to_pos, pTo);
    dzInvertMatrix2((float (*)[17])&from_invmtx, (float (*)[17])pFrom);
    dzApplyMatrix((float (*)[17])&from_invmtx, &to_pos, &tgt_pos_from_self);
    if (pHangle != NULL) {
        f_buf = tgt_pos_from_self.z / sqrtf(tgt_pos_from_self.z*tgt_pos_from_self.z + tgt_pos_from_self.x*tgt_pos_from_self.x);
        if (f_buf > 1.0f) f_buf = 1.0f;
        if (f_buf < -1.0f) f_buf = -1.0f;
        h_ang = acosf(f_buf);
        if (tgt_pos_from_self.x < 0.0f) h_ang = -h_ang;
        *pHangle = h_ang;
    }
    if (pVangle != NULL) {
        f_buf = tgt_pos_from_self.y / dzScalar(&tgt_pos_from_self);
        if (f_buf > 1.0f) f_buf = 1.0f;
        if (f_buf < -1.0f) f_buf = -1.0f;
        v_ang = asinf(f_buf);
        *pVangle = -v_ang;
    }
}
