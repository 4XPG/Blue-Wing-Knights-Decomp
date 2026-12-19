extern struct tagZXGMATERIAL D_4F3B90[];
struct tagZXGMATERIAL *GraphDevRender_GetMaterial(void) { return D_4F3B90; }

extern void graphDevMaterial_sync(void);
extern void graphDevMaterial_setupParam(struct tagZXGMATERIAL *);
extern struct tagZXGCOLORVALUE D_4F3B40, D_4F3B50, D_4F3B60, D_4F3B70;
extern f32 D_4F3B84[3];

void graphDevMaterial_SetParam(const struct tagZXGMATERIAL *pMaterial) {
    D_4F3B40 = pMaterial->diffuse;
    D_4F3B50 = pMaterial->ambient;
    D_4F3B60 = pMaterial->specular;
    D_4F3B70 = pMaterial->emissive;
    *(f32 *)0x4F3B80 = pMaterial->power;
    D_4F3B84[0] = ((f32 *)pMaterial)[0x11];
    D_4F3B84[1] = ((f32 *)pMaterial)[0x12];
    D_4F3B84[2] = ((f32 *)pMaterial)[0x13];
    graphDevMaterial_sync();
}

void graphDevMaterial_Reset(void) {
    graphDevMaterial_setupParam((struct tagZXGMATERIAL *)&D_4F3B40);
    graphDevMaterial_sync();
}

void graphDevMaterial_setupParam(struct tagZXGMATERIAL *pMaterial) {
    s32 *p = (s32 *)pMaterial;
    p[0] = 0x3F800000;
    p[1] = 0x3F800000;
    p[2] = 0x3F800000;
    p[3] = 0x3F800000;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 0;
    p[11] = 0x3F800000;
    p[12] = 0;
    p[13] = 0;
    p[14] = 0;
    p[15] = 0;
    p[16] = 0;
}
