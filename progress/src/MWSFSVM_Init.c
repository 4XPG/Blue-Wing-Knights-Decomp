extern void SVM_Init(void);
extern s32 D_01BE7420[];
extern s32 D_01BE7424[];
extern s32 D_01BE7428[];
extern s32 D_01BE742C[];
void MWSFSVM_Init(void) {
    SVM_Init();
    D_01BE7420[0] = 0;
    D_01BE7424[0] = 0;
    D_01BE7428[0] = 0;
    D_01BE742C[0] = 0;
}
