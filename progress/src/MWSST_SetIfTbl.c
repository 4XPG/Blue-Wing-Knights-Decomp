extern int D_0041B978[4];
void MWSST_SetIfTbl(int arg0) { D_0041B978[0] = arg0; }
extern int MWSST_GetIfTbl(void);
int MWSST_IsEnable(int *arg0) {
    if (MWSST_GetIfTbl() == 0) return 0;
    if (arg0[0] != 1) return 0;
    return arg0[5] != 0;
}
extern void SVM_Init(void);
struct SVMGlobalBlock { char pad[0x7420]; volatile int a,b,c,d; };
void MWSFSVM_Init(void) {
    SVM_Init();
    ((volatile struct SVMGlobalBlock *)0x01BE0000)->a = 0;
    ((volatile struct SVMGlobalBlock *)0x01BE0000)->b = 0;
    ((volatile struct SVMGlobalBlock *)0x01BE0000)->c = 0;
    ((volatile struct SVMGlobalBlock *)0x01BE0000)->d = 0;
}
extern int SVM_SetCbSvr(int, int, int);
void MWSFSVM_EntryVint(int arg0, int arg1) {
    ((volatile struct SVMGlobalBlock *)0x01BE0000)->a = SVM_SetCbSvr(0, arg0, arg1);
}
