extern void SFXSET_SetTblPtn(s32, s32);
void SFX_SetCnvTable(s32 arg0, s32 arg1, s32 arg2) {
    SFXSET_SetTblPtn(arg0, 0x64);
    *(s32 *)(arg0 + arg1 * 4 + 0x38) = arg2;
}
