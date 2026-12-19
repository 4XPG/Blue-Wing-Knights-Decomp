extern int F_GetMSGQueueState(void);
extern "C" int B_MsgCanPlayAtOnce__Fv(void) {
    F_GetMSGQueueState();
    return (u32)(0 ^ 0) < 1;
}

extern "C" void dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(void *, void *);
extern "C" f32 dzDistanceP2P__FP10DZS_VECTORP10DZS_VECTOR(void *, void *);
extern "C" f32 B_GetXZDistanceP2P__FP10DZS_VECTORP10DZS_VECTOR(DZS_VECTOR *pos1, DZS_VECTOR *pos2) {
    DZS_VECTOR temp1, temp2;
    dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(&temp1, pos1);
    dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(&temp2, pos2);
    temp1.y = 0;
    temp2.y = 0;
    return dzDistanceP2P__FP10DZS_VECTORP10DZS_VECTOR(&temp1, &temp2);
}

extern "C" int B_GetPlatoonName__Fi(int pilot) {
    if (pilot == 9 || pilot == 7) return 2;
    else if (pilot == 27 || pilot == 6 || pilot == 5 || pilot == 4) return 1;
    else if (pilot == 3 || pilot == 2 || pilot == 1) return 0;
    else return -1;
}
