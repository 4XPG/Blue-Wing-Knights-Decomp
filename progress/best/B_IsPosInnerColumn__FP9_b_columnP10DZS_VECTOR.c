extern int F_GetMSGQueueState__Fv();
extern "C" int B_MsgCanPlayAtOnce__Fv(void) {
    F_GetMSGQueueState__Fv();
    return 1;
}

extern void dzCopyVectorOrg(DZS_VECTOR *, DZS_VECTOR *);
extern f32 dzDistanceP2P(DZS_VECTOR *, DZS_VECTOR *);
extern "C" f32 B_GetXZDistanceP2P__FP10DZS_VECTORP10DZS_VECTOR(DZS_VECTOR *pos1, DZS_VECTOR *pos2) {
    DZS_VECTOR temp1, temp2;
    dzCopyVectorOrg(&temp1, pos1);
    dzCopyVectorOrg(&temp2, pos2);
    temp1.y = 0;
    temp2.y = 0;
    return dzDistanceP2P(&temp1, &temp2);
}

extern void dzApplyMatrix(float (*)[16], DZS_VECTOR *, DZS_VECTOR *);
extern f32 sqrtf(f32);
extern "C" int B_IsPosInnerColumn__FP9_b_columnP10DZS_VECTOR(struct _b_column *col, DZS_VECTOR *pos) {
    DZS_VECTOR tgt;
    int ret = 1;
    dzApplyMatrix((float (*)[16])((char *)col + 0x40), pos, &tgt);
    if (tgt.z < 0.0f) return 0;
    if (!(tgt.z <= *(f32 *)((char *)col + 0x84))) return 0;
    f32 d = sqrtf(tgt.x * tgt.x + tgt.y * tgt.y);
    if (d <= *(f32 *)((char *)col + 0x80)) ret = 0;
    return (ret ^ 1) & 0xFF;
}

extern "C" int B_GetPlatoonName__Fi(int pilot) {
    switch (pilot) {
    case 1: case 2: case 3: return 0;
    case 4: case 5: case 6: case 27: return 1;
    case 7: case 9: return 2;
    default: return -1;
    }
}
