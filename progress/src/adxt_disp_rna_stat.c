typedef struct RnaObj RnaObj;
struct RnaObj {
    void **vtbl;
};

typedef struct {
    char pad0;
    signed char unk1;
    char pad2[10];
    void *unkC;
} RnaArg;

extern char D_004841F8[];
extern char D_00484218[];
extern char D_00484238[];

int PS2RNA_GetSjiop(void *p, int mode);
RnaObj *PS2RNA_GetSjtmp(void *p, int mode);
int SJRMT_GetNumData(int p, int mode);
int scePrintf(const char *fmt, ...);

int adxt_disp_rna_stat(RnaArg *arg0) {
    void *p = arg0->unkC;
    int sjiop = PS2RNA_GetSjiop(p, 0);
    RnaObj *sjtmp = PS2RNA_GetSjtmp(p, 0);
    int ntmp0 = ((int (*)(RnaObj *, int))sjtmp->vtbl[9])(sjtmp, 1);
    int ntmp2 = ((int (*)(RnaObj *, int))sjtmp->vtbl[9])(sjtmp, 0);
    int niop0 = SJRMT_GetNumData(sjiop, 1);
    int niop2 = SJRMT_GetNumData(sjiop, 0);
    scePrintf(D_004841F8, ntmp0, ntmp2, ntmp0 + ntmp2);
    scePrintf(D_00484218, niop0, niop2, niop0 + niop2);
    return scePrintf(D_00484238, arg0->unk1, ntmp0 + ntmp2 + niop0 + niop2);
}
