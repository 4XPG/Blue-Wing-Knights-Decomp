extern unsigned char D_1E89640[];
struct world_object_info; struct OBJ_CORE; struct DZS_VECTOR;
extern int nWorldObjectCheckMissileCollision2(struct world_object_info *, struct OBJ_CORE *, struct DZS_VECTOR *);
struct world_object_info *nWorldObjectCheckMissileCollisionAll(struct OBJ_CORE *pCore) {
    struct world_object_info *pInfo = (struct world_object_info *)D_1E89640;
    int i = 0;
loop:
    if (*(signed char *)pInfo == 0) goto next;
    if (*((signed char *)pInfo + 1) == 0) goto next;
    if (*((unsigned char *)pInfo + 0x22c) == 1) goto next;
    if (nWorldObjectCheckMissileCollision2(pInfo, pCore, 0) == 1) return pInfo;
next:
    i++;
    if (i < 0x150) { pInfo = (struct world_object_info *)((char *)pInfo + 0x270); goto loop; }
    return 0;
}

extern unsigned char D_1E89640[]; extern void _UpdateInfo(struct world_object_info *);
void nWorldObjectUpdate(void) {
    unsigned char *p = D_1E89640; int i = 0;
first:
    if (*(signed char *)p == 1 && *(signed char *)(p + 1) == 1) *(int *)(p + 0x1c0) = 0;
    i++; p += 0x270;
    if (i < 0x150) goto first;
    p = D_1E89640; i = 0;
second:
    if (*(signed char *)p == 1 && *(signed char *)(p + 1) == 1) _UpdateInfo((struct world_object_info *)p);
    i++; p += 0x270;
    if (i < 0x150) goto second;
}

extern unsigned char D_1E89640[];
struct world_object_info *nWorldObjectAssignWork(void) {
    struct world_object_info *pInfo = (struct world_object_info *)D_1E89640;
    int i = 0;
again:
    if (*(signed char *)pInfo == 0) return pInfo;
    i++;
    if (i < 0x150) { pInfo = (struct world_object_info *)((char *)pInfo + 0x270); goto again; }
    return pInfo;
}

extern unsigned char D_1E89640[];
extern void *memset(void *, int, unsigned int);
extern void dzUnitMatrix(float (*)[17]);
extern int D_004B3D14;
void nWorldObjectInit(void) {
    unsigned char *p; int i;
    memset(D_1E89640, 0, 0x33300);
    p = D_1E89640; i = 0;
loopinit:
    dzUnitMatrix((float (*)[17])(p + 0x10));
    i++; p += 0x270;
    if (i < 0x150) goto loopinit;
    D_004B3D14 = 0;
}
