
extern int SFD_SetCond(s32, s32, s32);
int mwPlySetAsync(void *arg0, s32 arg1) {
    s32 temp_4;
    temp_4 = *(s32 *)((char *)arg0 + 0x40);
    if (arg1 == 0) {
        return SFD_SetCond(temp_4, 0xF, 0);
    }
    if (*(s32 *)((char *)arg0 + 0xC) == 1) {
        return SFD_SetCond(temp_4, 0xF, 2);
    }
    return SFD_SetCond(temp_4, 0xF, 1);
}
