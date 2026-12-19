typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern s32 MWSFSVM_Error(char *);
extern s32 SFD_GetHnStat(s32);
extern s32 SFD_SetConcatPlay(s32);
extern M2C_UNK mwPlySfdStart(void *);
extern void mwSfdPause(void *, s32);
extern char D_00480BE0[];
void mwsfsvr_StartSfd(void *arg0) {
    if (SFD_GetHnStat(M2C_FIELD(arg0, s32 *, 0x40)) != 3) return;
    mwPlySfdStart(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x72) == 0) mwSfdPause(arg0, 0);
    if (M2C_FIELD(arg0, s8 *, 0x70) != 1) return;
    if (SFD_SetConcatPlay(M2C_FIELD(arg0, s32 *, 0x40)) == 0) return;
    MWSFSVM_Error(D_00480BE0);
    return;
}
