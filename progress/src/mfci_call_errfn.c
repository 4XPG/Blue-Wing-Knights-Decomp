extern s32 D_004314B4[4];
extern s32 D_004314B8[4];
void mfci_call_errfn(s32 arg0, void *arg1) {
    if (((s32 (**)(s32, void *, s32))D_004314B4)[0] != NULL)
        ((s32 (**)(s32, void *, s32))D_004314B4)[0](D_004314B8[0], arg1, arg0);
}
