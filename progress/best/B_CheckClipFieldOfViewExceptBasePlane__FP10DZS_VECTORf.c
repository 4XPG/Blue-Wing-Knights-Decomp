struct DZS_VECTOR;
struct _b_column;
struct DZS_LINE;
extern "C" float sqrtf(float);
extern void dzApplyMatrix(float (*)[16], struct DZS_VECTOR *, struct DZS_VECTOR *);
extern float dzDistanceP2P(struct DZS_VECTOR *, struct DZS_VECTOR *);
extern void *GetPlayerACWPtr(void);

extern "C" int B_IsPosInnerColumn__FP9_b_columnP10DZS_VECTOR(struct _b_column *col, struct DZS_VECTOR *pos) {
    struct DZS_VECTOR tgt;
    int ret = 1;
    dzApplyMatrix((float (*)[16])((char *)col + 0x40), pos, &tgt);
    if (tgt.z < 0.0f) return 0;
    if (!(tgt.z <= *(float *)((char *)col + 0x84))) return 0;
    float d = sqrtf(tgt.y*tgt.y + tgt.x*tgt.x);
    if (d <= *(float *)((char *)col + 0x80)) ret = 0;
    return (ret ^ 1) & 0xFF;
}

extern char D_01E5C850[16];
extern s64 nCollisionCheckPointToPlane(struct DZS_VECTOR *, struct DZS_LINE *);
extern float dzDistanceP2PL(struct DZS_VECTOR *, struct DZS_LINE *, struct DZS_VECTOR *);
extern "C" int B_CheckClipFieldOfViewExceptBasePlane__FP10DZS_VECTORf(struct DZS_VECTOR *pCenter, float r) {
    int i;
    char *p = D_01E5C850;
    for (i = 0; i < 4; i++, p += 0x20) {
        s64 side = nCollisionCheckPointToPlane(pCenter, (struct DZS_LINE *)(p + 0x50));
        float dist = dzDistanceP2PL(pCenter, (struct DZS_LINE *)(p + 0x50), (struct DZS_VECTOR *)0);
        if ((int)side == 0 && !(dist <= r)) return 1;
    }
    return 0;
}

extern char D_01E89640[16];
extern "C" void *B_GetWobjFromOpNo__FUs(unsigned short opNo) {
    int i;
    char *p = D_01E89640;
    for (i = 0; i < 0x150; i++, p += 0x270) {
        if (*p == 1 && *(unsigned int *)(p + 0x1F0) == opNo)
            return (void *)(D_01E89640 + i * 0x270);
    }
    return NULL;
}

extern "C" float B_GetDistanceBetweenPlayer__FP17world_object_info(void *pInfo) {
    void *ac = GetPlayerACWPtr();
    return dzDistanceP2P((struct DZS_VECTOR *)((char *)pInfo + 0x90), (struct DZS_VECTOR *)((char *)ac + 0x90));
}
