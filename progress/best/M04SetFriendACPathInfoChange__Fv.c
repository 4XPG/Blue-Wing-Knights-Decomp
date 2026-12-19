extern "C" void memcpy(void *, void *, int);
extern "C" void dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(void *, void *);
extern "C" void dzCopyMatrix__FPA16_fPA16_f(void *, void *);
extern "C" void *t_GetPathObjWorkByWorldObject__FP17world_object_info(void *);
extern "C" void *t_GetKeyFrame__FScSc(int, int);
extern "C" void t_SetPathObjGraspVector__FP17world_object_infoP10DZS_VECTORP10DZS_VECTOR(void *, void *, void *);

extern unsigned char D_01ED4484[16];
extern struct M04_DST *D_004B42E0;
extern unsigned char D_004B42E4;

struct WO_BYTE { unsigned char b0; volatile signed char b1; };

struct M04_SRC {
    unsigned char pad0[0x10];
    float mat10[16];
    float mat50[16];
    struct DZS_VECTOR vec90;
    struct DZS_VECTOR vecA0;
    unsigned char padB0[0x50];
    float f100;
    float f104;
    float f108;
};

struct M04_DST {
    unsigned char b0, b1, b2;
    unsigned char pad3[0x8D];
    struct DZS_VECTOR vec90;
    unsigned char padA0[0x30];
    float matD0[16];
    float mat110[16];
    struct DZS_VECTOR vec150;
    struct DZS_VECTOR vec160;
    float f170, f174, f178;
    unsigned char pad17C[0xC4];
    signed char b240;
};

extern "C" void M04SetFriendACPathInfoChange__Fv(void) {
    struct M04_SRC *src = *(struct M04_SRC **)D_01ED4484;
    struct M04_DST *dst = D_004B42E0;
    void *pw;

    memcpy((void *)dst, (void *)src, 0xD0);
    dst->b1 = 0;
    dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(&dst->vec150, &src->vec90);
    dst->b2 = 0;
    dzCopyVectorOrg__FP10DZS_VECTORP10DZS_VECTOR(&dst->vec160, &src->vecA0);
    dzCopyMatrix__FPA16_fPA16_f(&dst->matD0, &src->mat10);
    dzCopyMatrix__FPA16_fPA16_f(&dst->mat110, &src->mat50);
    dst->f170 = src->f104;
    dst->f174 = src->f108;
    dst->f178 = src->f100;
    pw = t_GetPathObjWorkByWorldObject__FP17world_object_info((void *)dst);
    ((struct WO_BYTE *)pw)->b1 = 0;
    t_SetPathObjGraspVector__FP17world_object_infoP10DZS_VECTORP10DZS_VECTOR(
        (void *)dst, &dst->vec90,
        t_GetKeyFrame__FScSc(dst->b240, ((struct WO_BYTE *)pw)->b1));
    D_004B42E4 = 1;
}
