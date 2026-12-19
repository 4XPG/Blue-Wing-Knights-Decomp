extern void SFTRN_CallTrSetup(s32, s32);

void sfply_TrCreate(s32 arg0) {
    SFTRN_CallTrSetup(arg0, 3);
    return;
}
