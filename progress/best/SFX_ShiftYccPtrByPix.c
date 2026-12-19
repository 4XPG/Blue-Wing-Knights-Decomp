extern void sfxset_ShiftBufInfByPix(s32 *, s32, s32);
void SFX_ShiftYccPtrByPix(s32 arg0, u32 arg1, u32 arg2) {
    s32 temp2 = ((s32)((arg2 >> 0x1F) + arg2) >> 1) * 2;
    s32 temp3 = ((s32)((arg1 >> 0x1F) + arg1) >> 1) * 2;
    s32 half1 = temp3 >> 1;
    s32 half2 = temp2 >> 1;
    sfxset_ShiftBufInfByPix((s32 *)(arg0 + 4), temp2, temp3);
    sfxset_ShiftBufInfByPix((s32 *)(arg0 + 0x14), half2, half1);
    return sfxset_ShiftBufInfByPix((s32 *)(arg0 + 0x24), half2, half1);
}
